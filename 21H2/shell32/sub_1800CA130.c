/*
 * XREFs of sub_1800CA130 @ 0x1800CA130
 * Callers:
 *     sub_1800C9130 @ 0x1800C9130 (sub_1800C9130.c)
 * Callees:
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 */

void __fastcall sub_1800CA130(__int64 a1, int a2)
{
  __int16 *v2; // r8
  char v3; // al
  __int64 v4; // rdx
  __int64 v5; // r9
  __int16 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = (__int16 *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 4) != a2 )
  {
    v3 = *(_BYTE *)(a1 + 2);
    *(_DWORD *)v2 = a2;
    if ( v3 == 1 )
    {
      v5 = 2LL;
      v6 = a2;
      v4 = 2LL;
      v2 = &v6;
    }
    else
    {
      if ( v3 != 2 )
        return;
      v4 = 4LL;
      v5 = 4LL;
    }
    sub_1801489EC(*(_QWORD *)(a1 + 16), v4, v2, v5);
  }
}
