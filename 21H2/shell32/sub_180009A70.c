/*
 * XREFs of sub_180009A70 @ 0x180009A70
 * Callers:
 *     sub_1800098E0 @ 0x1800098E0 (sub_1800098E0.c)
 *     sub_180009A50 @ 0x180009A50 (sub_180009A50.c)
 * Callees:
 *     sub_18012CC50 @ 0x18012CC50 (sub_18012CC50.c)
 */

__int64 __fastcall sub_180009A70(__int64 a1)
{
  unsigned int v2; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_18012CC50(&lpCriticalSection, a1 + 1648);
  v2 = *(_DWORD *)(a1 + 1632);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v2;
}
