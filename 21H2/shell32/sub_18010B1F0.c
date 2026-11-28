/*
 * XREFs of sub_18010B1F0 @ 0x18010B1F0
 * Callers:
 *     sub_1800EE9E0 @ 0x1800EE9E0 (sub_1800EE9E0.c)
 *     sub_180411A30 @ 0x180411A30 (sub_180411A30.c)
 *     sub_180411B60 @ 0x180411B60 (sub_180411B60.c)
 * Callees:
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     sub_18010B28C @ 0x18010B28C (sub_18010B28C.c)
 *     sub_18010FBB4 @ 0x18010FBB4 (sub_18010FBB4.c)
 */

__int64 __fastcall sub_18010B1F0(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  int v6; // esi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax

  v3 = a3;
  v6 = 0;
  if ( a2 )
  {
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a2 + 2 * v8) );
    if ( a3 == -1LL )
    {
      v3 = v8;
      v7 = v8;
    }
    else if ( a3 >= v8 )
    {
      do
        ++v7;
      while ( *(_WORD *)(a2 + 2 * v7) );
    }
    else
    {
      v7 = a3;
    }
    v6 = sub_18010B28C(a1, v3);
    if ( v6 >= 0 )
    {
      sub_1800C6D7C(*(_WORD **)a1, v3 + 1, a2, v7);
      *(_QWORD *)(a1 + 8) = v7;
    }
  }
  else
  {
    sub_18010FBB4(a1);
  }
  return (unsigned int)v6;
}
