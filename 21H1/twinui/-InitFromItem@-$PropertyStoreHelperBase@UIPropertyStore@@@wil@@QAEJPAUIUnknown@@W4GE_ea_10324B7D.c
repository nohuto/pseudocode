/*
 * XREFs of ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x10324B7D
 * Callers:
 *     ?IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z @ 0x10324DBA (-IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(int *this, _DWORD **a2, int a3)
{
  int v4; // esi
  int v5; // edi
  int v7[3]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]

  v7[0] = 0;
  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         v7);
  if ( v4 >= 0 )
  {
    v5 = v7[0];
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this);
    v4 = (*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v5 + 32))(
           *(_DWORD *)(*(_DWORD *)v5 + 32),
           v5,
           8,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           this);
  }
  v8 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  return v4;
}
