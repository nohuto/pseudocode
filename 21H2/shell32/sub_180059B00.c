/*
 * XREFs of sub_180059B00 @ 0x180059B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180059C5C @ 0x180059C5C (sub_180059C5C.c)
 */

__int64 __fastcall sub_180059B00(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rcx

  v3 = 0;
  sub_180048740((volatile __int64 *)(a1 + 80), a2);
  v4 = *(_QWORD *)(a1 + 88);
  if ( v4 )
    v3 = sub_180059C5C(v4);
  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 )
    sub_180059C5C(v5);
  return v3;
}
