/*
 * XREFs of _lambda_c9ff78a0a28f98c32716bf9504d4c186_::operator() @ 0x10147EA0
 * Callers:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_c9ff78a0a28f98c32716bf9504d4c186__const___ @ 0x103477F5 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultH_ea_103477F5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIImmersiveRawInputKeyboardNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputKeyboardNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x103475DC (--$As@UIImmersiveRawInputKeyboardNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPt.c)
 */

int __thiscall lambda_c9ff78a0a28f98c32716bf9504d4c186_::operator()(unsigned __int16 ***this, int a2, int a3)
{
  int v5; // [esp+4h] [ebp-4h] BYREF

  if ( (*(_BYTE *)(a3 + 4) & 2) != 0 && (int)**this - *(_DWORD *)(a3 + 12) > 0 )
  {
    v5 = 0;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputKeyboardNotification>(&v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 16))(*(_DWORD *)(*(_DWORD *)v5 + 16), v5, **this[1]);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  }
  return 1;
}
