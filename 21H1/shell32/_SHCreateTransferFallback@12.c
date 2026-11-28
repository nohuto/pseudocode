/*
 * XREFs of _SHCreateTransferFallback@12 @ 0x69AD40F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AAPAUIShellItem@@@Details@WRL@Microsoft@@YGJPAPAUITransferDestination@@AAPAUIShellItem@@@Z @ 0x69AD2D16 (--$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AAPAUIShellItem@@@Details@WRL@Mi.c)
 */

int __stdcall SHCreateTransferFallback(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // esi
  int v5; // [esp+Ch] [ebp-Ch] BYREF
  void *v6; // [esp+10h] [ebp-8h] BYREF

  v6 = 0;
  v5 = a1;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CTransferFallback,ITransferDestination,IShellItem * &>(&v6, &v5);
  if ( v3 >= 0 )
    v3 = (**(int (__thiscall ***)(_DWORD, void *, unsigned int, _DWORD *))v6)(**(_DWORD **)v6, v6, a2, a3);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
  return v3;
}
