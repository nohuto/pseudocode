/*
 * XREFs of ?IUnknown_Close@@YGXPAUIUnknown@@@Z @ 0x10359E69
 * Callers:
 *     ??_GCSearchPaneBrokerWrapper@@EAEPAXI@Z @ 0x10359D20 (--_GCSearchPaneBrokerWrapper@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall IUnknown_Close(_DWORD **this)
{
  int v2; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  if ( this )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v2);
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
           **this,
           this,
           &_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
           &v2) >= 0 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 24))(*(_DWORD *)(*(_DWORD *)v2 + 24), v2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v2);
}
