/*
 * XREFs of ?IsStandardProxy@@YG_NPAUIUnknown@@@Z @ 0x1035D4AA
 * Callers:
 *     ??0CAgileObjectContainer@@IAE@PAUIUnknown@@K@Z @ 0x1011C075 (--0CAgileObjectContainer@@IAE@PAUIUnknown@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __thiscall IsStandardProxy(_DWORD **this)
{
  int v2; // ebx
  int v3; // edi
  int v5; // [esp+Ch] [ebp-8h] BYREF
  int v6; // [esp+10h] [ebp-4h] BYREF

  v6 = 0;
  if ( this )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
    v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
           **this,
           this,
           &_GUID_00000144_0000_0000_c000_000000000046,
           &v6);
  }
  else
  {
    v2 = -2147467259;
  }
  if ( v2 == -2147467262 )
  {
    v5 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
           **this,
           this,
           &_GUID_00000021_0000_0000_c000_000000000046,
           &v5);
    if ( v2 >= 0 )
    {
      v3 = v5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
      v2 = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v3 + 12))(
             *(_DWORD *)(*(_DWORD *)v3 + 12),
             v3,
             &_GUID_00000144_0000_0000_c000_000000000046,
             &v6);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return v2 >= 0;
}
