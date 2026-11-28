/*
 * XREFs of _lambda_e729dd25da4985e70593902ee893aeb8_::operator() @ 0x10147EFE
 * Callers:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_e729dd25da4985e70593902ee893aeb8__const___ @ 0x1034783A (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultH_ea_1034783A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1034760C (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRe.c)
 */

int __thiscall lambda_e729dd25da4985e70593902ee893aeb8_::operator()(_DWORD ***this, int a2, int a3)
{
  int v5; // [esp+4h] [ebp-4h] BYREF

  if ( (*(_BYTE *)(a3 + 4) & 1) != 0 && (int)**this - *(_DWORD *)(a3 + 12) > 0 )
  {
    v5 = 0;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(&v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v5 + 16))(
        *(_DWORD *)(*(_DWORD *)v5 + 16),
        v5,
        **this[1],
        (*this[1])[1],
        this[1][1][3 * *this[1][2] + 1]);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  }
  return 1;
}
