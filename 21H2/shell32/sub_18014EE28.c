/*
 * XREFs of sub_18014EE28 @ 0x18014EE28
 * Callers:
 *     sub_18014E210 @ 0x18014E210 (sub_18014E210.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180148D08 @ 0x180148D08 (sub_180148D08.c)
 *     sub_180149B78 @ 0x180149B78 (sub_180149B78.c)
 *     sub_18014AA38 @ 0x18014AA38 (sub_18014AA38.c)
 *     sub_18014E914 @ 0x18014E914 (sub_18014E914.c)
 *     sub_18014ED54 @ 0x18014ED54 (sub_18014ED54.c)
 */

__int64 __fastcall sub_18014EE28(__int64 *a1, int *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // r11
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // r8d
  __int64 v9; // rsi
  __int64 v10; // r11
  __int64 v12; // r11
  char *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_QWORD *)*a1;
  v4 = *a1;
  v5 = *a1;
  v6 = *(_QWORD *)(*a1 + 8);
  v7 = v6;
  if ( !*(_BYTE *)(v6 + 25) )
  {
    v8 = *a2;
    do
    {
      if ( *(_DWORD *)(v7 + 32) >= v8 )
      {
        if ( *(_BYTE *)(v5 + 25) && v8 < *(_DWORD *)(v7 + 32) )
          v5 = v7;
        v4 = v7;
        v7 = *(_QWORD *)v7;
      }
      else
      {
        v7 = *(_QWORD *)(v7 + 16);
      }
    }
    while ( !*(_BYTE *)(v7 + 25) );
  }
  if ( !*(_BYTE *)(v5 + 25) )
    v6 = *(_QWORD *)v5;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    if ( *a2 >= *(_DWORD *)(v6 + 32) )
    {
      v6 = *(_QWORD *)(v6 + 16);
    }
    else
    {
      v5 = v6;
      v6 = *(_QWORD *)v6;
    }
  }
  v9 = sub_180149B78(v4, v5);
  v15 = v10;
  if ( v10 == *v2 && (_QWORD *)v5 == v2 )
  {
    sub_18014ED54(a1);
  }
  else
  {
    while ( v10 != v5 )
    {
      sub_18014AA38(&v15);
      v13 = (char *)sub_18014E914((__int64 **)a1, v12);
      sub_180148D08(v14, v13);
      v10 = v15;
    }
  }
  return v9;
}
