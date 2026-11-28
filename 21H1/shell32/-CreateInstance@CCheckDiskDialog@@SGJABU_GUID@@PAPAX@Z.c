/*
 * XREFs of ?CreateInstance@CCheckDiskDialog@@SGJABU_GUID@@PAPAX@Z @ 0x69A68626
 * Callers:
 *     _CCheckDiskDialog_CreateInstance@12 @ 0x69A6C930 (_CCheckDiskDialog_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CCheckDiskDialog@@AAE@XZ @ 0x69A67E82 (--0CCheckDiskDialog@@AAE@XZ.c)
 *     ?Release@CCheckDiskDialog@@UAGKXZ @ 0x69A6A460 (-Release@CCheckDiskDialog@@UAGKXZ.c)
 */

HRESULT __fastcall CCheckDiskDialog::CreateInstance(IID *a1, void **a2)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  void *v5; // eax
  CCheckDiskDialog *v6; // eax
  CCheckDiskDialog *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-34h]
  _BYTE v11[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h]
  IID *riid; // [esp+20h] [ebp-10h]
  int v14; // [esp+2Ch] [ebp-4h]

  riid = a1;
  *a2 = 0;
  v3 = -2147024882;
  LODWORD(v10) = 192;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v5;
  v14 = 0;
  v6 = CCheckDiskDialog::CCheckDiskDialog((CCheckDiskDialog *)v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &`CCheckDiskDialog::QueryInterface'::`2'::qit, riid, a2);
    CCheckDiskDialog::Release(v7);
  }
  return v3;
}
