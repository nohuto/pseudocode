/*
 * XREFs of ?CLayerCallback_CreateInstance@@YGJPAVCIconCache@@ABU_GUID@@PAPAX@Z @ 0x6990FC59
 * Callers:
 *     ?_SetLayerImageListCallback@CIconCache@@AAEJXZ @ 0x6990FC05 (-_SetLayerImageListCallback@CIconCache@@AAEJXZ.c)
 * Callees:
 *     ?Release@CLayerCallback@@UAGKXZ @ 0x6990FDB0 (-Release@CLayerCallback@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __userpurge CLayerCallback_CreateInstance@<eax>(int a1@<ecx>, void **ppv, const struct _GUID *a3, void **a4)
{
  HANDLE ProcessHeap; // eax
  CLayerCallback *v6; // eax
  CLayerCallback *v7; // edi
  HRESULT v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-1Ch]
  _BYTE v12[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v11) = 12;
  ProcessHeap = GetProcessHeap();
  v6 = (CLayerCallback *)HeapAlloc(ProcessHeap, 8u, v11);
  v7 = v6;
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v6 = &CLayerCallback::`vftable';
  *((_DWORD *)v6 + 1) = 1;
  *((_DWORD *)v6 + 2) = a1;
  if ( a1 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 36));
  v8 = QISearch(v6, &`CLayerCallback::QueryInterface'::`2'::qit, &_GUID_00000000_0000_0000_c000_000000000046, ppv);
  CLayerCallback::Release(v7);
  return v8;
}
