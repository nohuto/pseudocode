/*
 * XREFs of sub_180067054 @ 0x180067054
 * Callers:
 *     sub_1800C27C0 @ 0x1800C27C0 (sub_1800C27C0.c)
 *     sub_1800C6254 @ 0x1800C6254 (sub_1800C6254.c)
 *     sub_1805A603C @ 0x1805A603C (sub_1805A603C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180067054(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // r8d
  char v3; // dl
  bool v4; // al
  unsigned int v5; // ecx
  __int64 result; // rax

  v2 = a2;
  v3 = *(_BYTE *)(a1 + 221);
  v4 = *(_BYTE *)(a1 + 220) || v3;
  v5 = v2 | 2;
  if ( !v4 )
    v5 = v2;
  result = v5 | 4;
  if ( !v3 )
    return v5;
  return result;
}
