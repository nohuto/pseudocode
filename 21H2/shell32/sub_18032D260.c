/*
 * XREFs of sub_18032D260 @ 0x18032D260
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18032D260(__int64 a1, IUnknown *a2, IUnknown *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  HRESULT v7; // edi
  void *v8; // rcx
  void *v9; // rcx

  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v7 = 0;
  v8 = *(void **)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  CoTaskMemFree(v8);
  if ( a2 )
    v7 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 72));
  v9 = *(void **)(a1 + 80);
  *(_QWORD *)(a1 + 80) = 0LL;
  CoTaskMemFree(v9);
  if ( v7 >= 0 )
  {
    if ( a3 )
      v7 = SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 80));
    if ( v7 >= 0 )
      *(_DWORD *)(a1 + 64) |= 1u;
  }
  LeaveCriticalSection(v6);
  return (unsigned int)v7;
}
