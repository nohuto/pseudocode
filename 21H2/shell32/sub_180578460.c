/*
 * XREFs of sub_180578460 @ 0x180578460
 * Callers:
 *     sub_180578318 @ 0x180578318 (sub_180578318.c)
 * Callees:
 *     sub_180577EDC @ 0x180577EDC (sub_180577EDC.c)
 */

__int64 __fastcall sub_180578460(_WORD *a1, unsigned __int64 *a2, unsigned __int8 *a3, char *a4, char *a5)
{
  _WORD *v8; // r11
  unsigned __int64 v9; // r10
  char v10; // cl
  unsigned __int8 v11; // r8
  char v12; // al
  unsigned __int64 v14[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_180577EDC(a1, (__int64)a2, v14);
  v9 = v14[0];
  v10 = 0;
  if ( v14[0] < 4 || *v8 != 92 || v8[1] != 92 || v8[2] != 63 || (v11 = 1, v8[3] != 92) )
    v11 = 0;
  if ( v14[0] < 4 * (unsigned __int64)v11 + 1 || v8[4 * v11 + 1] != 58 )
  {
    v12 = 0;
    if ( v11 )
    {
      if ( v14[0] < 8 || v8[4] != 85 || v8[5] != 78 || v8[6] != 67 || v8[7] != 92 )
        return 87LL;
    }
    else if ( v14[0] < 2 || *v8 != 92 || v8[1] != 92 )
    {
      return 87LL;
    }
    v10 = 1;
    goto LABEL_21;
  }
  v12 = 1;
LABEL_21:
  *a4 = v12;
  *a2 = v9;
  *a3 = v11;
  *a5 = v10;
  return 0LL;
}
