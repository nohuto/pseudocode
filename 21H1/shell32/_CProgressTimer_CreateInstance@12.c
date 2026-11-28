/*
 * XREFs of _CProgressTimer_CreateInstance@12 @ 0x69BC4CA8
 * Callers:
 *     _CProgressDialog_CreateInstance@12 @ 0x69BC4C20 (_CProgressDialog_CreateInstance@12.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CProgressTimer@@QAE@XZ @ 0x69BBF051 (--0CProgressTimer@@QAE@XZ.c)
 *     ?Release@CProgressTimer@@UAGKXZ @ 0x69BC0050 (-Release@CProgressTimer@@UAGKXZ.c)
 */

HRESULT __stdcall CProgressTimer_CreateInstance(void **ppv)
{
  HRESULT v1; // edi
  HANDLE ProcessHeap; // eax
  CProgressTimer *v3; // eax
  CProgressTimer *v4; // eax
  CProgressTimer *v5; // esi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  _BYTE v9[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v8) = 8968;
  *ppv = 0;
  v1 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v3 = (CProgressTimer *)HeapAlloc(ProcessHeap, 8u, v8);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v4 = CProgressTimer::CProgressTimer(v3);
  v5 = v4;
  if ( v4 )
  {
    v1 = QISearch(v4, &stru_6981DE68, &_GUID_bddc4e42_14a4_47d3_ae67_145b979c65e8, ppv);
    CProgressTimer::Release(v5);
  }
  return v1;
}
