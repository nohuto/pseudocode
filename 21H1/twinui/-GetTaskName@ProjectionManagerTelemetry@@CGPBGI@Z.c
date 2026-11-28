/*
 * XREFs of ?GetTaskName@ProjectionManagerTelemetry@@CGPBGI@Z @ 0x10340C97
 * Callers:
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0PBG1@Z @ 0x103413BB (-StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0PBG1@Z.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x103414A3 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXW4PROJECTION_TASK_TYPE@.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0@Z @ 0x10341803 (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWN.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__thiscall ProjectionManagerTelemetry::GetTaskName(char *this)
{
  char *v1; // ecx
  char *v2; // ecx

  if ( !this )
    return L"ProjectionType_StartProjecting";
  v1 = this - 1;
  if ( !v1 )
    return L"ProjectionType_SwapDisplays";
  v2 = v1 - 1;
  if ( !v2 )
    return L"ProjectionType_StopProjecting";
  if ( v2 == (char *)1 )
    return L"ProjectionType_Validate";
  return L"Unknown";
}
