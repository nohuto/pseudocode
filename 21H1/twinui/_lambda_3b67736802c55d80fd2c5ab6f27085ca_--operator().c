/*
 * XREFs of _lambda_3b67736802c55d80fd2c5ab6f27085ca_::operator() @ 0x10147D54
 * Callers:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_3b67736802c55d80fd2c5ab6f27085ca__const___ @ 0x103476E1 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultH_ea_103476E1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1034763C (--$As@UIImmersiveRawInputPenNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@.c)
 */

int __thiscall lambda_3b67736802c55d80fd2c5ab6f27085ca_::operator()(_DWORD ***this, int a2, int a3)
{
  int v5; // [esp+4h] [ebp-4h] BYREF

  if ( (*(_BYTE *)(a3 + 4) & 8) != 0 && (int)**this - *(_DWORD *)(a3 + 12) > 0 )
  {
    v5 = 0;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>(&v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v5 + 12))(
        *(_DWORD *)(*(_DWORD *)v5 + 12),
        v5,
        **this[1],
        (*this[1])[1],
        *this[1][1],
        *this[1][2]);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  }
  return 1;
}
