/*
 * XREFs of ?GetFastPropertyStore@@YGJPAUIShellItem@@PAPAUIPropertyStore@@@Z @ 0x10323EE3
 * Callers:
 *     ?GetAppID@@YGJPAUIShellItem@@PAPAG@Z @ 0x103238CE (-GetAppID@@YGJPAUIShellItem@@PAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall GetFastPropertyStore(_DWORD **a1, _DWORD *a2)
{
  int v4; // esi
  int v6[3]; // [esp+10h] [ebp-10h] BYREF
  int v7; // [esp+1Ch] [ebp-4h]

  *a2 = 0;
  v6[0] = 0;
  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
         **a1,
         a1,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, int, int, GUID *, _DWORD *))(*(_DWORD *)v6[0] + 32))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 32),
           v6[0],
           8,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a2);
  v7 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
  return v4;
}
