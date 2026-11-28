/*
 * XREFs of sub_180571590 @ 0x180571590
 * Callers:
 *     sub_180570790 @ 0x180570790 (sub_180570790.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_1804AD3D4 @ 0x1804AD3D4 (sub_1804AD3D4.c)
 *     sub_1804AD448 @ 0x1804AD448 (sub_1804AD448.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_180571294 @ 0x180571294 (sub_180571294.c)
 */

__int64 __fastcall sub_180571590(__int64 a1, __int64 a2)
{
  int v4; // edi
  int v5; // ebp
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 424) & 0x200) != 0 )
  {
    v4 = 0;
    v5 = 0;
    if ( *(int *)a2 > 0 )
    {
      v6 = 0LL;
      do
      {
        if ( (unsigned int)sub_180571294(a1, **(_QWORD **)(v6 + *(_QWORD *)(a2 + 8))) )
        {
          if ( v5 != v4 )
          {
            v7 = sub_180047A80(a2, v4);
            sub_18003EE20(a2, v5, v7);
          }
          ++v5;
        }
        ++v4;
        v6 += 8LL;
      }
      while ( v4 < *(_DWORD *)a2 );
    }
    sub_1804AD448(a2);
  }
  result = sub_18056DF04(a1, 0LL, 0x14u, 0LL, 0LL);
  if ( !*(_DWORD *)a2 )
  {
    if ( *(_QWORD *)(a1 + 216) )
      return sub_1804AD3D4(a2, 0LL, 0);
  }
  return result;
}
