/*
 * XREFs of sub_180500ACC @ 0x180500ACC
 * Callers:
 *     sub_180501EC4 @ 0x180501EC4 (sub_180501EC4.c)
 *     sub_180504FF8 @ 0x180504FF8 (sub_180504FF8.c)
 *     sub_180505530 @ 0x180505530 (sub_180505530.c)
 * Callees:
 *     sub_1800D1F30 @ 0x1800D1F30 (sub_1800D1F30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180502140 @ 0x180502140 (sub_180502140.c)
 *     sub_180502570 @ 0x180502570 (sub_180502570.c)
 */

char __fastcall sub_180500ACC(__int64 a1, int a2, const WCHAR *a3, int a4, char a5)
{
  char v8; // bl
  int v9; // edx
  int v10; // edx
  WCHAR v12[264]; // [rsp+20h] [rbp-248h] BYREF

  v8 = 0;
  if ( a2 )
  {
    v9 = a2 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 && (!*(_QWORD *)(a1 + 1480) || *(_WORD *)(a1 + 40) && !*(_BYTE *)(a1 + 584)) )
LABEL_14:
          v8 = 1;
      }
      else
      {
        v8 = *(_QWORD *)(a1 + 1480) != 0LL;
      }
    }
    else
    {
      v8 = sub_180502570(a1, (unsigned int)a4);
    }
  }
  else if ( *(_QWORD *)(a1 + 1480) && (!*(_WORD *)(a1 + 40) || *(_BYTE *)(a1 + 584)) )
  {
    goto LABEL_14;
  }
  if ( !a5 && v8 && a4 > 1 && (int)sub_180502140(a1, v12, 260LL) >= 0 && v12[0] && sub_1800D1F30(v12, a3) )
    return 0;
  return v8;
}
