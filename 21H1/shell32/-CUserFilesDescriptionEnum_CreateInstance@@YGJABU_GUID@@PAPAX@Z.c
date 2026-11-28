/*
 * XREFs of ?CUserFilesDescriptionEnum_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69B897EB
 * Callers:
 *     ?QueryObject@CWSDPublisher@@UAGJABU_GUID@@0PAPAX@Z @ 0x69B8CB70 (-QueryObject@CWSDPublisher@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CUserFilesDescriptionEnum@@UAGKXZ @ 0x69B8CCE0 (-Release@CUserFilesDescriptionEnum@@UAGKXZ.c)
 */

HRESULT __fastcall CUserFilesDescriptionEnum_CreateInstance(const IID *a1, void **a2)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-20h]
  _BYTE v10[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v9) = 40;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v5 = &CUserFilesDescriptionEnum::`vftable';
  v5[1] = 1;
  v5[6] = 0;
  v5[7] = 0;
  v5[8] = 0;
  v5[9] = 0;
  v5[5] = 0;
  v6 = QISearch(v5, &`CUserFilesDescriptionEnum::QueryInterface'::`2'::qit, a1, a2);
  CUserFilesDescriptionEnum::Release((CUserFilesDescriptionEnum *)v5);
  return v6;
}
