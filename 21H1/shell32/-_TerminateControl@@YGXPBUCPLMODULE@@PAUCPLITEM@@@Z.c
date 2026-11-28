/*
 * XREFs of ?_TerminateControl@@YGXPBUCPLMODULE@@PAUCPLITEM@@@Z @ 0x698D5E49
 * Callers:
 *     ?_InitializeCPLModule@@YGHPAUCPLMODULE@@@Z @ 0x698D651F (-_InitializeCPLModule@@YGHPAUCPLMODULE@@@Z.c)
 *     ?_TerminateCPLModule@@YGXPAUCPLMODULE@@@Z @ 0x698D697B (-_TerminateCPLModule@@YGXPAUCPLMODULE@@@Z.c)
 * Callees:
 *     ?CPL_CallEntry@@YGJPBUCPLMODULE@@PAUHWND__@@IJJ@Z @ 0x698D667A (-CPL_CallEntry@@YGJPBUCPLMODULE@@PAUHWND__@@IJJ@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

void __fastcall _TerminateControl(int a1, int a2)
{
  int v3; // [esp+0h] [ebp-Ch]
  int v4; // [esp+4h] [ebp-8h]

  if ( *(_DWORD *)(a2 + 20) )
  {
    DestroyIcon(*(HICON *)(a2 + 20));
    *(_DWORD *)(a2 + 20) = 0;
  }
  Str_SetPtrW((LPWSTR *)a2, 0);
  Str_SetPtrW((LPWSTR *)(a2 + 4), 0);
  Str_SetPtrW((LPWSTR *)(a2 + 8), 0);
  CPL_CallEntry((const struct CPLMODULE *)6, *(HWND *)(a2 + 16), *(_DWORD *)(a2 + 12), v3, v4);
}
