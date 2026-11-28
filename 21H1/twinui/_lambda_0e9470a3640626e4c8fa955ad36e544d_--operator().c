/*
 * XREFs of _lambda_0e9470a3640626e4c8fa955ad36e544d_::operator() @ 0x10147CE5
 * Callers:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_0e9470a3640626e4c8fa955ad36e544d__const___ @ 0x1034769C (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultHashPolicy_un.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1034760C (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRe.c)
 */

int __thiscall lambda_0e9470a3640626e4c8fa955ad36e544d_::operator()(_DWORD *this, int a2, int a3)
{
  _DWORD **v4; // edx
  int v6; // [esp+4h] [ebp-4h] BYREF

  if ( (*(_BYTE *)(a3 + 4) & 1) != 0 && *(_DWORD *)*this - *(_DWORD *)(a3 + 12) > 0 )
  {
    v6 = 0;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(&v6) >= 0 )
    {
      v4 = (_DWORD **)this[1];
      (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v6 + 12))(
        *(_DWORD *)(*(_DWORD *)v6 + 12),
        v6,
        **v4,
        (*v4)[1],
        *(unsigned __int16 *)(*v4[1] + 16),
        *v4[2],
        v4[2][1]);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  }
  return 1;
}
