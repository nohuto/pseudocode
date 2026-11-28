/*
 * XREFs of sub_1803AEFD8 @ 0x1803AEFD8
 * Callers:
 *     sub_1803AD890 @ 0x1803AD890 (sub_1803AD890.c)
 *     sub_1803AD950 @ 0x1803AD950 (sub_1803AD950.c)
 *     sub_1803ADA00 @ 0x1803ADA00 (sub_1803ADA00.c)
 * Callees:
 *     sub_1800DAD1C @ 0x1800DAD1C (sub_1800DAD1C.c)
 *     sub_1803AD164 @ 0x1803AD164 (sub_1803AD164.c)
 *     sub_1803AE8A8 @ 0x1803AE8A8 (sub_1803AE8A8.c)
 */

void __fastcall sub_1803AEFD8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  BOOL v7; // edi
  __int64 v8; // rbp
  __int64 v9; // rbp

  if ( a3 )
  {
    v3 = a3;
    v6 = a3;
    v7 = 1;
    do
    {
      if ( v6 == *(_QWORD *)(a1 + 40) )
        break;
      v6 = *(_QWORD *)(v6 + 128);
    }
    while ( v6 );
    if ( v6 )
    {
      do
      {
        if ( v3 == *(_QWORD *)(a1 + 56) )
          *(_QWORD *)(a1 + 56) = *(_QWORD *)(v3 + 128);
        v8 = v3;
        v3 = *(_QWORD *)(v3 + 120);
        v7 = v7 && *(_DWORD *)(v8 + 36) == 2;
        *(_DWORD *)(a1 + 32) -= sub_1800DAD1C((_QWORD *)v8);
        sub_1803AE8A8((volatile signed __int32 *)v8);
      }
      while ( v3 && !(unsigned int)sub_1803AD164(v3, a2, v7) );
    }
    else
    {
      do
      {
        v9 = v3;
        v3 = *(_QWORD *)(v3 + 128);
        v7 = v7 && *(_DWORD *)(v9 + 36) == 2;
        *(_DWORD *)(a1 + 32) -= sub_1800DAD1C((_QWORD *)v9);
        sub_1803AE8A8((volatile signed __int32 *)v9);
      }
      while ( v3 && !(unsigned int)sub_1803AD164(v3, a2, v7) );
    }
  }
}
