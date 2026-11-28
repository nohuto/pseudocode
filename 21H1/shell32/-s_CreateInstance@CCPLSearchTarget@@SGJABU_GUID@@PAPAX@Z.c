/*
 * XREFs of ?s_CreateInstance@CCPLSearchTarget@@SGJABU_GUID@@PAPAX@Z @ 0x698D7B24
 * Callers:
 *     _CCPLSearchTarget_CreateInstance@12 @ 0x698D7B10 (_CCPLSearchTarget_CreateInstance@12.c)
 * Callees:
 *     ?Release@CCPLSearchTarget@@UAGKXZ @ 0x698D7F20 (-Release@CCPLSearchTarget@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __fastcall CCPLSearchTarget::s_CreateInstance(const IID *a1, void **a2)
{
  HANDLE ProcessHeap; // eax
  CCPLSearchTarget *v5; // eax
  CCPLSearchTarget *v6; // edi
  HRESULT v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-20h]
  _BYTE v11[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v10) = 12;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CCPLSearchTarget *)HeapAlloc(ProcessHeap, 8u, v10);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v5 = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
  *((_DWORD *)v5 + 1) = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v5 + 2) = 1;
  v7 = QISearch(v5, &`CCPLSearchTarget::QueryInterface'::`2'::qit, a1, a2);
  CCPLSearchTarget::Release(v6);
  return v7;
}
