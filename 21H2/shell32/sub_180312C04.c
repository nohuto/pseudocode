/*
 * XREFs of sub_180312C04 @ 0x180312C04
 * Callers:
 *     sub_1803112E0 @ 0x1803112E0 (sub_1803112E0.c)
 *     sub_180311EF0 @ 0x180311EF0 (sub_180311EF0.c)
 * Callees:
 *     sub_18028AD8C @ 0x18028AD8C (sub_18028AD8C.c)
 *     sub_18057D368 @ 0x18057D368 (sub_18057D368.c)
 *     sub_18057DB70 @ 0x18057DB70 (sub_18057DB70.c)
 */

__int64 __fastcall sub_180312C04(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // eax
  __int64 v4; // rax

  v1 = 0;
  if ( *(_QWORD *)(a1 + 32) )
  {
    return 1;
  }
  else
  {
    v3 = sub_18028AD8C();
    v4 = sub_18057D368(0LL, L"Button", 3LL, (unsigned int)(v3 != 0) + 2);
    *(_QWORD *)(a1 + 32) = v4;
    if ( v4 )
    {
      v1 = 1;
      sub_18057DB70(v4, 0xFFFFFFFFLL);
    }
  }
  return v1;
}
