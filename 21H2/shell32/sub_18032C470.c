/*
 * XREFs of sub_18032C470 @ 0x18032C470
 * Callers:
 *     <none>
 * Callees:
 *     sub_18032E4D4 @ 0x18032E4D4 (sub_18032E4D4.c)
 *     sub_1803345F4 @ 0x1803345F4 (sub_1803345F4.c)
 *     sub_18033A828 @ 0x18033A828 (sub_18033A828.c)
 *     sub_180493984 @ 0x180493984 (sub_180493984.c)
 */

__int64 __fastcall sub_18032C470(__int64 a1, int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned int v5; // edi

  v3 = a1 + 168;
  *(_DWORD *)(v3 + 8) = a2;
  sub_180493984(v3, 2LL);
  v4 = a1 - 24;
  v5 = sub_18033A828(v4, 0LL);
  if ( (unsigned __int8)sub_18032E4D4(v4) )
    sub_1803345F4(v4);
  return v5;
}
