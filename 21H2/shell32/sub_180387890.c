/*
 * XREFs of sub_180387890 @ 0x180387890
 * Callers:
 *     sub_180382580 @ 0x180382580 (sub_180382580.c)
 *     sub_180387B9C @ 0x180387B9C (sub_180387B9C.c)
 * Callees:
 *     sub_18038808C @ 0x18038808C (sub_18038808C.c)
 */

__int64 __fastcall sub_180387890(__int64 a1)
{
  __int64 v1; // rcx

  if ( (int)sub_18038808C(a1) < 0 )
    return 0LL;
  else
    return *(unsigned int *)(v1 + 12);
}
