/*
 * XREFs of sub_180501EC4 @ 0x180501EC4
 * Callers:
 *     sub_1800C57D4 @ 0x1800C57D4 (sub_1800C57D4.c)
 *     sub_1804D2480 @ 0x1804D2480 (sub_1804D2480.c)
 *     sub_1804F6500 @ 0x1804F6500 (sub_1804F6500.c)
 *     sub_180502BA0 @ 0x180502BA0 (sub_180502BA0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800C5960 @ 0x1800C5960 (sub_1800C5960.c)
 *     sub_18013514C @ 0x18013514C (sub_18013514C.c)
 *     sub_180500ACC @ 0x180500ACC (sub_180500ACC.c)
 */

__int64 __fastcall sub_180501EC4(__int64 a1, char a2)
{
  __int64 v4; // rcx
  int v5; // ebp
  char v6; // si
  int v7; // ebx
  __int64 v8; // rax

  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 324);
  if ( v5 >= 0 )
  {
    v4 = sub_180049680(*(int **)a1, *(int *)(a1 + 324));
    if ( v4 )
    {
      if ( sub_1800C5960(v4, a2) )
      {
        v6 = 0;
        v7 = v5;
        while ( 1 )
        {
          if ( ++v7 >= (int)sub_18013514C((unsigned int **)a1) )
            v7 = 0;
          v8 = sub_180049680(*(int **)a1, v7);
          if ( sub_180500ACC(v8, 3, &pszStart, *(_DWORD *)(a1 + 320), 0) )
            v6 = 1;
          if ( v7 == v5 )
            break;
          if ( v6 )
            goto LABEL_14;
        }
        if ( !v6 )
          v7 = -1;
LABEL_14:
        if ( v7 < 0 )
          return 0LL;
        else
          return sub_180049680(*(int **)a1, v7);
      }
    }
  }
  return v4;
}
