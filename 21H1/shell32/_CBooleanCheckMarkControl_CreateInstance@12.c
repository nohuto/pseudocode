/*
 * XREFs of _CBooleanCheckMarkControl_CreateInstance@12 @ 0x69B10470
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CBooleanCheckMarkControl@@UAGKXZ @ 0x69B0D8A0 (-Release@CBooleanCheckMarkControl@@UAGKXZ.c)
 */

HRESULT __stdcall CBooleanCheckMarkControl_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CBooleanCheckMarkControl *v4; // eax
  CBooleanCheckMarkControl *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v9) = 28;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CBooleanCheckMarkControl *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v4 + 5) = 0;
  *(_DWORD *)v4 = &CBooleanCheckMarkControl::`vftable';
  *((_DWORD *)v4 + 1) = 1;
  *((_DWORD *)v4 + 4) = 3;
  v6 = QISearch(v4, &stru_6981D558, riid, ppv);
  CBooleanCheckMarkControl::Release(v5);
  return v6;
}
