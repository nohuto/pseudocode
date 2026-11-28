/*
 * XREFs of _lambda_9c2d894ba53407378f4015a4ccaf1d46_::operator() @ 0x180090710
 * Callers:
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18009041C (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800908A0 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UWorkAreaWithDPI@@@wil@@YA?AV?$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x18009093C (--$make_unique_cotaskmem_nothrow@$$BY0A@UWorkAreaWithDPI@@@wil@@YA-AV-$unique_ptr@$$BY0A@UWorkAr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800C7778 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     SHMapWindowRects @ 0x180537928 (SHMapWindowRects.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_9c2d894ba53407378f4015a4ccaf1d46_::operator()(HWND **a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rsi
  HWND *v4; // rax
  int DpiForMonitor; // eax
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // rdx
  int WindowDPI; // [rsp+20h] [rbp-30h] BYREF
  void *v12; // [rsp+28h] [rbp-28h] BYREF
  int v13; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( *((_DWORD *)*a1 + 73) > 1u || (unsigned int)IsBiDiLocalizedSystemEx((unsigned __int16 *)a1) )
    SHMapWindowRects(0LL, *a1[1]);
  wil::make_unique_cotaskmem_nothrow<WorkAreaWithDPI [0]>(&pv, *((unsigned int *)*a1 + 73));
  v2 = pv;
  if ( !pv )
  {
    v8 = -2147024882;
    v10 = 1676LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)v8,
      WindowDPI);
    goto LABEL_13;
  }
  v3 = 0LL;
  v4 = *a1;
  if ( *((_DWORD *)*a1 + 73) )
  {
    while ( 1 )
    {
      WindowDPI = 0;
      v13 = 0;
      DpiForMonitor = GetDpiForMonitor(v4[v3 + 37], 0LL, &WindowDPI, &v13);
      if ( DpiForMonitor < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x692,
          (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)DpiForMonitor,
          WindowDPI);
      if ( !WindowDPI )
      {
        WindowDPI = GetWindowDPI((*a1)[18]);
        if ( !WindowDPI )
          break;
      }
      v6 = 3 * v3;
      *(_OWORD *)&v2[2 * v6] = *((_OWORD *)*a1[2] + (unsigned int)v3);
      v2[2 * v6 + 4] = WindowDPI;
      v2[2 * v6 + 5] = v3 == 0;
      v3 = (unsigned int)(v3 + 1);
      v4 = *a1;
      if ( (unsigned int)v3 >= *((_DWORD *)*a1 + 73) )
        goto LABEL_9;
    }
    v8 = -2147418113;
    v10 = 1688LL;
    goto LABEL_20;
  }
LABEL_9:
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  if ( (int)IUnknown_QueryObject(
              (struct IUnknown *)(*a1)[19],
              &OID_ListControl,
              &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
              &v12) >= 0
    && (v7 = (*(__int64 (__fastcall **)(void *, _DWORD *, _QWORD))(*(_QWORD *)v12 + 24LL))(
               v12,
               v2,
               *((unsigned int *)*a1 + 73)),
        v8 = v7,
        v7 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A5,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v7,
      WindowDPI);
  }
  else
  {
    v8 = 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
LABEL_13:
  if ( v2 )
    CoTaskMemFree(v2);
  return v8;
}
