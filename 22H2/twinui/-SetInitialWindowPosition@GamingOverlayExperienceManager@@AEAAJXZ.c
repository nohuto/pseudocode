/*
 * XREFs of ?SetInitialWindowPosition@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800B3FBC
 * Callers:
 *     ?OnViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800B34A0 (-OnViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z @ 0x1800B40A0 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU-$IVectorView@PEAUHSTRING__@@@.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetInitialWindowPosition(GamingOverlayExperienceManager *this)
{
  __int64 v2; // rcx
  int DisplayMonitors; // edi
  int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *((_QWORD *)this + 25);
  if ( !v2 )
  {
    v6 = 2906LL;
LABEL_11:
    v4 = -2147418113;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( !*((_QWORD *)this + 26) )
  {
    v6 = 2907LL;
    goto LABEL_11;
  }
  if ( *((_DWORD *)this + 270) == -1 )
  {
    DisplayMonitors = GamingOverlayExperienceManager::GetDisplayMonitors(
                        (char *)this + 128,
                        *((_QWORD *)this + 139),
                        0LL,
                        0LL);
    if ( DisplayMonitors < 0 )
    {
      v7 = 2915LL;
      goto LABEL_16;
    }
    v2 = *((_QWORD *)this + 25);
  }
  *(_OWORD *)v8 = *(_OWORD *)((char *)this + 1084);
  DisplayMonitors = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 64LL))(v2, v8);
  if ( DisplayMonitors >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 96LL))(*((_QWORD *)this + 25));
    if ( v4 >= 0 )
      return 0LL;
    v6 = 2923LL;
    goto LABEL_13;
  }
  v7 = 2922LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)(unsigned int)DisplayMonitors);
  return (unsigned int)DisplayMonitors;
}
