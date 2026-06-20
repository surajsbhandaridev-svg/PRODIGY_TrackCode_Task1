include("P:/Task1_TemperatureConverter/build/Desktop_Qt_6_11_1_MinGW_64_bit-Debug/.qt/QtDeploySupport.cmake")
include("${CMAKE_CURRENT_LIST_DIR}/Task1_TemperatureConverter-plugins.cmake" OPTIONAL)
set(__QT_DEPLOY_I18N_CATALOGS "qtbase")

qt6_deploy_runtime_dependencies(
    EXECUTABLE "P:/Task1_TemperatureConverter/build/Desktop_Qt_6_11_1_MinGW_64_bit-Debug/Task1_TemperatureConverter.exe"
    GENERATE_QT_CONF
)
