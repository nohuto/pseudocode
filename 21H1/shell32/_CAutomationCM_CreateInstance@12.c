/*
 * XREFs of _CAutomationCM_CreateInstance@12 @ 0x69B87990
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CAutomationCM@@QAE@XZ @ 0x69B8743A (--0CAutomationCM@@QAE@XZ.c)
 *     ?Release@CAutomationCM@@UAGKXZ @ 0x69B87940 (-Release@CAutomationCM@@UAGKXZ.c)
 */

HRESULT __stdcall CAutomationCM_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CAutomationCM *v4; // eax
  CAutomationCM *v5; // eax
  CAutomationCM *v6; // edi
  HRESULT v8; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v10) = 1104;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CAutomationCM *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CAutomationCM::CAutomationCM(v4);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v8 = QISearch(v5, &stru_6981DB40, riid, ppv);
  CAutomationCM::Release(v6);
  return v8;
}
