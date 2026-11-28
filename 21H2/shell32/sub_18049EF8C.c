/*
 * XREFs of sub_18049EF8C @ 0x18049EF8C
 * Callers:
 *     sub_18049E888 @ 0x18049E888 (sub_18049E888.c)
 *     sub_18049E904 @ 0x18049E904 (sub_18049E904.c)
 *     sub_18049EAB0 @ 0x18049EAB0 (sub_18049EAB0.c)
 *     sub_18049F0B4 @ 0x18049F0B4 (sub_18049F0B4.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18049EF8C(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    result = CloseHandle(v2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
