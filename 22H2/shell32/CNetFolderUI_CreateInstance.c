/*
 * XREFs of CNetFolderUI_CreateInstance @ 0x18047ACB4
 * Callers:
 *     SHELL32_CNetFolderUI_CreateInstance @ 0x1802CAB00 (SHELL32_CNetFolderUI_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCNetFolderUI@@UIUnknown@@AEAPEAUIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIShellFolder@@@Z @ 0x180478AE4 (--$MakeAndInitialize@VCNetFolderUI@@UIUnknown@@AEAPEAUIShellFolder@@@Details@WRL@Microsoft@@YAJP.c)
 */

__int64 __fastcall CNetFolderUI_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v9 = 0LL;
  *(_QWORD *)v8 = a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CNetFolderUI,IUnknown,IShellFolder * &>(&v9, (__int64 *)v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (**v9)(v9, a2, a3);
    if ( v6 >= 0 )
      v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32F,
      (__int64)"shell\\shell32\\netfldr_ui.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v6;
}
