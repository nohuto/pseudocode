/*
 * XREFs of _CMockHistoryProvider_CreateInstance@12 @ 0x69CAE890
 * Callers:
 *     ?_InstantiateProviders@CTypeAheadFramework@@AAEJXZ @ 0x69CA9A89 (-_InstantiateProviders@CTypeAheadFramework@@AAEJXZ.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMockHistoryProvider@@QAE@XZ @ 0x69CAE037 (--0CMockHistoryProvider@@QAE@XZ.c)
 *     ?Release@CMockHistoryProvider@@UAGKXZ @ 0x69CAE6A0 (-Release@CMockHistoryProvider@@UAGKXZ.c)
 */

HRESULT __stdcall CMockHistoryProvider_CreateInstance(void **ppv)
{
  HRESULT v1; // edi
  HANDLE ProcessHeap; // eax
  CMockHistoryProvider *v3; // eax
  CMockHistoryProvider *v4; // eax
  CMockHistoryProvider *v5; // esi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  _BYTE v9[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v8) = 40;
  *ppv = 0;
  v1 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v3 = (CMockHistoryProvider *)HeapAlloc(ProcessHeap, 8u, v8);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v4 = CMockHistoryProvider::CMockHistoryProvider(v3);
  v5 = v4;
  if ( v4 )
  {
    v1 = QISearch(v4, &stru_6981E7A8, &_GUID_9a739bcb_8b06_4a94_9547_9afb9515554e, ppv);
    CMockHistoryProvider::Release(v5);
  }
  return v1;
}
