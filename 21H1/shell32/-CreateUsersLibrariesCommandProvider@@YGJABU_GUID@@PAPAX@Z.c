/*
 * XREFs of ?CreateUsersLibrariesCommandProvider@@YGJABU_GUID@@PAPAX@Z @ 0x69AEEE89
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69AEEF00 (-CreateViewObject@CUsersLibrariesFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@CAutoPlayVerb@@UAGKXZ @ 0x698F9140 (-Release@CAutoPlayVerb@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __fastcall CreateUsersLibrariesCommandProvider(const IID *a1, void **a2)
{
  HANDLE ProcessHeap; // eax
  CAutoPlayVerb *v5; // eax
  CAutoPlayVerb *v6; // edi
  HRESULT v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-20h]
  _BYTE v11[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v10) = 8;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CAutoPlayVerb *)HeapAlloc(ProcessHeap, 8u, v10);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v5 = &CUsersLibrariesCommandProvider::`vftable';
  *((_DWORD *)v5 + 1) = 1;
  v7 = QISearch(v5, &`CUsersLibrariesCommandProvider::QueryInterface'::`2'::qit, a1, a2);
  CAutoPlayVerb::Release(v6);
  return v7;
}
