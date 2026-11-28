/*
 * XREFs of sub_18005CF60 @ 0x18005CF60
 * Callers:
 *     sub_18005CE50 @ 0x18005CE50 (sub_18005CE50.c)
 *     sub_18050FF6C @ 0x18050FF6C (sub_18050FF6C.c)
 *     sub_1805102FC @ 0x1805102FC (sub_1805102FC.c)
 *     sub_180510810 @ 0x180510810 (sub_180510810.c)
 *     sub_180510934 @ 0x180510934 (sub_180510934.c)
 *     sub_180510A3C @ 0x180510A3C (sub_180510A3C.c)
 *     sub_180510B7C @ 0x180510B7C (sub_180510B7C.c)
 *     sub_180510C6C @ 0x180510C6C (sub_180510C6C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005CF60(__int64 a1)
{
  unsigned int v2; // edi
  _RTL_CRITICAL_SECTION *v3; // rcx

  v2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  if ( TryEnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8)) )
  {
    v2 = 1;
    v3 = (_RTL_CRITICAL_SECTION *)(a1 + 8);
  }
  else
  {
    v3 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  }
  LeaveCriticalSection(v3);
  return v2;
}
