/*
 * XREFs of sub_1803CDBEC @ 0x1803CDBEC
 * Callers:
 *     sub_1803CE470 @ 0x1803CE470 (sub_1803CE470.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1803CDE58 @ 0x1803CDE58 (sub_1803CDE58.c)
 */

__int64 __fastcall sub_1803CDBEC(__int64 a1)
{
  _QWORD *v3; // rax

  if ( !(unsigned int)sub_1803CDE58((LPVOID)a1) )
    return 2147500037LL;
  v3 = sub_180049F60(4);
  *(_QWORD *)(a1 + 16) = v3;
  if ( !v3 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 44) = 5000;
  return 0LL;
}
