/*
 * XREFs of _CNetFolderUI_CreateInstance@12 @ 0x69C256F3
 * Callers:
 *     _SHELL32_CNetFolderUI_CreateInstance@12 @ 0x69AD4560 (_SHELL32_CNetFolderUI_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCNetFolderUI@@UIUnknown@@AAPAUIShellFolder@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@AAPAUIShellFolder@@@Z @ 0x69C23A4C (--$MakeAndInitialize@VCNetFolderUI@@UIUnknown@@AAPAUIShellFolder@@@Details@WRL@Microsoft@@YGJPAP.c)
 */

int __fastcall CNetFolderUI_CreateInstance(void *a1, int a2, _DWORD *a3)
{
  void *v4; // eax
  int v5; // esi
  unsigned int v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  int v9; // [esp+8h] [ebp-10h]
  void *v10; // [esp+Ch] [ebp-Ch] BYREF
  void *v11; // [esp+10h] [ebp-8h] BYREF

  v11 = 0;
  v10 = a1;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v11);
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CNetFolderUI,IUnknown,IShellFolder * &>(&v11, &v10);
  v5 = (int)v4;
  if ( (int)v4 >= 0 )
  {
    v5 = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))v11)(**(_DWORD **)v11, v11, a2, a3);
    if ( v5 >= 0 )
      v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\netfldr_ui.cpp", v4, v7, v8, v9);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v11);
  return v5;
}
