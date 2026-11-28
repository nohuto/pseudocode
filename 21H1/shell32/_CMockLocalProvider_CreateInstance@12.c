/*
 * XREFs of _CMockLocalProvider_CreateInstance@12 @ 0x69CAE901
 * Callers:
 *     ?_InstantiateProviders@CTypeAheadFramework@@AAEJXZ @ 0x69CA9A89 (-_InstantiateProviders@CTypeAheadFramework@@AAEJXZ.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMockLocalProvider@@QAE@XZ @ 0x69CAE062 (--0CMockLocalProvider@@QAE@XZ.c)
 *     ?Release@CMockLocalProvider@@UAGKXZ @ 0x69CAE6E0 (-Release@CMockLocalProvider@@UAGKXZ.c)
 */

HRESULT __stdcall CMockLocalProvider_CreateInstance(void **ppv)
{
  HRESULT v1; // edi
  HANDLE ProcessHeap; // eax
  CMockLocalProvider *v3; // eax
  CMockLocalProvider *v4; // eax
  CMockLocalProvider *v5; // esi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  _BYTE v9[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v8) = 40;
  *ppv = 0;
  v1 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v3 = (CMockLocalProvider *)HeapAlloc(ProcessHeap, 8u, v8);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v4 = CMockLocalProvider::CMockLocalProvider(v3);
  v5 = v4;
  if ( v4 )
  {
    v1 = QISearch(v4, &stru_6981E7C8, &_GUID_b2e4eb94_e61f_478b_9fa4_d415cae5a5fd, ppv);
    CMockLocalProvider::Release(v5);
  }
  return v1;
}
