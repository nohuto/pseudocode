/*
 * XREFs of _CPCSettings_CreateInstance@12 @ 0x69AAB210
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@$$V@Details@WRL@Microsoft@@YGJPAPAUIShellFolder@@@Z @ 0x69AA70DB (--$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@$$V@Details@WRL@Microsoft@@YGJPAPAUIShel.c)
 */

int __stdcall CPCSettings_CreateInstance(uintptr_t StackCookie, _DWORD *a2)
{
  int v4; // esi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  *a2 = 0;
  if ( (_DWORD)StackCookie )
    return -2147024809;
  v6 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsFolder,IShellFolder,>(&v6);
  if ( v4 >= 0 )
    v4 = (**(int (__thiscall ***)(_DWORD, void *, _DWORD, _DWORD *))v6)(**(_DWORD **)v6, v6, HIDWORD(StackCookie), a2);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
  return v4;
}
