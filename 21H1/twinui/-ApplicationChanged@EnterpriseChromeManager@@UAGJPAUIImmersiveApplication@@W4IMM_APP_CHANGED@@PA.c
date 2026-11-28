/*
 * XREFs of ?ApplicationChanged@EnterpriseChromeManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x1023A1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall EnterpriseChromeManager::ApplicationChanged(int a1, int a2, int a3, int a4)
{
  int v4; // edi
  int v6[3]; // [esp+10h] [ebp-10h] BYREF
  int v7; // [esp+1Ch] [ebp-4h]

  v6[0] = 0;
  v7 = 0;
  v4 = *(_DWORD *)(a1 + 216);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
  if ( (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v4 + 28))(
         *(_DWORD *)(*(_DWORD *)v4 + 28),
         v4,
         a2,
         v6) >= 0
    && a3 == 8 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 220) + 44))(
      *(_DWORD *)(**(_DWORD **)(a1 + 220) + 44),
      *(_DWORD *)(a1 + 220),
      v6[0]);
  }
  v7 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
  return 0;
}
