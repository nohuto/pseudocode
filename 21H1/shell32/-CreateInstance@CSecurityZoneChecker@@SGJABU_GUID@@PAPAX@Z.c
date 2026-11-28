/*
 * XREFs of ?CreateInstance@CSecurityZoneChecker@@SGJABU_GUID@@PAPAX@Z @ 0x69B54816
 * Callers:
 *     _CSecurityZoneChecker_CreateInstance@12 @ 0x69B54D10 (_CSecurityZoneChecker_CreateInstance@12.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CSecurityZoneChecker@@UAGKXZ @ 0x69B548A0 (-Release@CSecurityZoneChecker@@UAGKXZ.c)
 */

HRESULT __fastcall CSecurityZoneChecker::CreateInstance(const IID *a1, void **a2)
{
  HANDLE ProcessHeap; // eax
  CSecurityZoneChecker *v5; // eax
  CSecurityZoneChecker *v6; // edi
  HRESULT v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-20h]
  _BYTE v11[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v10) = 8;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CSecurityZoneChecker *)HeapAlloc(ProcessHeap, 8u, v10);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v5 = &CSecurityZoneChecker::`vftable';
  *((_DWORD *)v5 + 1) = 1;
  v7 = QISearch(v5, &`CSecurityZoneChecker::QueryInterface'::`2'::qit, a1, a2);
  CSecurityZoneChecker::Release(v6);
  return v7;
}
