/*
 * XREFs of _lambda_fc6f1d006307f220970eff6965d0c7f5_::operator() @ 0x10147F6A
 * Callers:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_fc6f1d006307f220970eff6965d0c7f5__const___ @ 0x1034787F (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultH_ea_1034787F.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1034760C (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRe.c)
 */

int __thiscall lambda_fc6f1d006307f220970eff6965d0c7f5_::operator()(_DWORD ***this, int a2, int a3)
{
  int v5; // [esp+4h] [ebp-4h] BYREF

  if ( (*(_BYTE *)(a3 + 4) & 1) != 0 && (int)**this - *(_DWORD *)(a3 + 12) > 0 )
  {
    v5 = 0;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(&v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v5 + 20))(
        *(_DWORD *)(*(_DWORD *)v5 + 20),
        v5,
        **this[1],
        (*this[1])[1],
        this[1][1][3 * *this[1][2] + 1]);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  }
  return 1;
}
