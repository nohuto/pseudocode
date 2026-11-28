/*
 * XREFs of sub_1800AB29C @ 0x1800AB29C
 * Callers:
 *     sub_1800AAC74 @ 0x1800AAC74 (sub_1800AAC74.c)
 *     WOWShellExecute @ 0x1802052D0 (WOWShellExecute.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_1800AB30C @ 0x1800AB30C (sub_1800AB30C.c)
 */

__int64 __fastcall sub_1800AB29C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  sub_1800593E8((_QWORD *)(a1 + 224), 0LL);
  if ( !*(_DWORD *)(a1 + 168) && (*(_BYTE *)(a2 + 4) & 0x40) != 0 )
  {
    *(_QWORD *)(a2 + 104) = *(_QWORD *)(a1 + 176);
    *(_QWORD *)(a1 + 176) = 0LL;
  }
  result = sub_1800AB30C(a1, a2 + 56);
  if ( *(_BYTE *)(a1 + 213) )
    return 1223LL;
  return result;
}
