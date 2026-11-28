/*
 * XREFs of _CFilterControl_CreateInstance@12 @ 0x69A54BC0
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AAEXPAUHWND__@@ABU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A4A6D0 (-_DoColumnDropDownMenu@CDefView@@AAEXPAUHWND__@@ABU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CFilterControl@@QAE@XZ @ 0x69A52A65 (--0CFilterControl@@QAE@XZ.c)
 *     ?Release@CFilterControl@@UAGKXZ @ 0x69A53440 (-Release@CFilterControl@@UAGKXZ.c)
 */

HRESULT __stdcall CFilterControl_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CFilterControl *v5; // eax
  CFilterControl *v6; // eax
  CFilterControl *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 136;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CFilterControl *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CFilterControl::CFilterControl(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &stru_6981CBD4, riid, ppv);
    CFilterControl::Release(v7);
  }
  return v3;
}
