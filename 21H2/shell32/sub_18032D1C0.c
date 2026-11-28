/*
 * XREFs of sub_18032D1C0 @ 0x18032D1C0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18032D1C0(__int64 a1, IUnknown *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  void *v5; // rcx
  HRESULT v6; // edi

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v5 = *(void **)(a1 + 88);
  *(_QWORD *)(a1 + 88) = 0LL;
  CoTaskMemFree(v5);
  v6 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 88));
  if ( v6 >= 0 )
    *(_DWORD *)(a1 + 64) |= 2u;
  LeaveCriticalSection(v4);
  return (unsigned int)v6;
}
