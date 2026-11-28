/*
 * XREFs of sub_1803F84E8 @ 0x1803F84E8
 * Callers:
 *     sub_1803F6FC0 @ 0x1803F6FC0 (sub_1803F6FC0.c)
 *     sub_1803F7DA0 @ 0x1803F7DA0 (sub_1803F7DA0.c)
 *     sub_1803F7E90 @ 0x1803F7E90 (sub_1803F7E90.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803F6604 @ 0x1803F6604 (sub_1803F6604.c)
 *     sub_1803F9EE8 @ 0x1803F9EE8 (sub_1803F9EE8.c)
 *     sub_1803FA180 @ 0x1803FA180 (sub_1803FA180.c)
 *     sub_1803FA438 @ 0x1803FA438 (sub_1803FA438.c)
 */

__int64 __fastcall sub_1803F84E8(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  BOOL v4; // esi
  __int64 v5; // rdx
  unsigned __int16 v6; // r8
  __int64 result; // rax

  v2 = 0;
  if ( a2 )
  {
    v4 = *(_DWORD *)(*(_QWORD *)(a1 + 256) + 168LL) == 1 && *(_QWORD *)(a1 + 536) < a2[3];
    *(_QWORD *)(a1 + 512) = *a2;
    *(_QWORD *)(a1 + 520) = a2[1];
    *(_QWORD *)(a1 + 528) = a2[2];
    *(_QWORD *)(a1 + 536) = a2[3];
    sub_18011498C(a2);
    if ( v4 )
      sub_1803F6604(a1, v5, v6);
    if ( !*(_DWORD *)(a1 + 412) )
    {
      *(_DWORD *)(a1 + 412) = 1;
      v2 = 1;
    }
  }
  sub_1803FA180(a1);
  result = *(_QWORD *)(a1 + 256);
  if ( !*(_DWORD *)(result + 140) && !*(_DWORD *)(result + 124) )
  {
    if ( (*(_BYTE *)(result + 168) & 0x12) != 0 )
      return sub_1803F9EE8(a1);
    else
      return sub_1803FA438(a1, v2);
  }
  return result;
}
