/*
 * XREFs of ?CApplyDateChange_CreateInstance@@YGJABU_tagpropertykey@@U_FILETIME@@ABU_GUID@@PAPAX@Z @ 0x69A201B8
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69A23590 (-v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CApplyDateChange@@UAGKXZ @ 0x69A21350 (-Release@CApplyDateChange@@UAGKXZ.c)
 */

HRESULT __userpurge CApplyDateChange_CreateInstance@<eax>(
        IID *a1@<edx>,
        const void *a2@<ecx>,
        struct _tagpropertykey *ppv,
        struct _FILETIME a4,
        const struct _GUID *a5,
        void **a6)
{
  HANDLE ProcessHeap; // eax
  char *v8; // ebx
  HRESULT v9; // esi
  void *v11; // ecx
  IID *v12; // [esp-8h] [ebp-28h]
  SIZE_T v13; // [esp-4h] [ebp-24h]
  _BYTE v14[16]; // [esp+Ch] [ebp-14h] BYREF
  IID *riid; // [esp+1Ch] [ebp-4h]

  ppv->fmtid.Data1 = 0;
  LODWORD(v13) = 48;
  riid = a1;
  ProcessHeap = GetProcessHeap();
  v8 = (char *)HeapAlloc(ProcessHeap, 8u, v13);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v8 = &CApplyDateChange::`vftable';
  v12 = riid;
  *((_DWORD *)v8 + 1) = 1;
  qmemcpy(v8 + 8, a2, 0x14u);
  *((_DWORD *)v8 + 10) = 0;
  *((_DWORD *)v8 + 11) = 0;
  *(struct _FILETIME *)(v8 + 28) = a4;
  v9 = QISearch(v8, &stru_6981CB14, v12, (void **)ppv);
  CApplyDateChange::Release((CApplyDateChange *)v8);
  return v9;
}
