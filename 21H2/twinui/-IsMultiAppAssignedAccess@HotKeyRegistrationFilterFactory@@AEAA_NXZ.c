/*
 * XREFs of ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x18001FCC0
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18001FB9C (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 * Callees:
 *     ??$?0$$V@QueryAssignedAccessType@WindowMessageServiceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18001FD8C (--$-0$$V@QueryAssignedAccessType@WindowMessageServiceTelemetry@@AEAA@U-$integral_constant@D$0A@@.c)
 *     ??1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ @ 0x18001FE38 (--1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001FF5C (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x180020128 (IsUserSidAssignedAccessMultiApp.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18002014C (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess(HotKeyRegistrationFilterFactory *this)
{
  int v1; // ebx
  bool v2; // bl
  HLOCAL hMem[2]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v5[320]; // [rsp+30h] [rbp-158h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  WindowMessageServiceTelemetry::QueryAssignedAccessType::QueryAssignedAccessType(v5);
  hMem[0] = 0LL;
  if ( (int)GetCurrentUserSidString((LPWSTR *)hMem) < 0 )
  {
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5, 2147500037LL);
    v2 = 0;
  }
  else
  {
    v1 = IsUserSidAssignedAccessMultiApp(hMem[0]);
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5, 0LL);
    v2 = v1 != 0;
  }
  if ( hMem[0] )
    LocalFree(hMem[0]);
  WindowMessageServiceTelemetry::QueryAssignedAccessType::~QueryAssignedAccessType((WindowMessageServiceTelemetry::QueryAssignedAccessType *)v5);
  return v2;
}
