/*
 * XREFs of sub_1804BB3B0 @ 0x1804BB3B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804BC370 @ 0x1804BC370 (sub_1804BC370.c)
 */

__int64 __fastcall sub_1804BB3B0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  if ( !*(_DWORD *)(a1 + 56) )
    return 2147500037LL;
  *a2 = 0x100000LL;
  *a3 = sub_1804BC370(a1);
  return 0LL;
}
