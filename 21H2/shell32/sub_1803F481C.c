/*
 * XREFs of sub_1803F481C @ 0x1803F481C
 * Callers:
 *     sub_18033B240 @ 0x18033B240 (sub_18033B240.c)
 *     sub_1803F47C0 @ 0x1803F47C0 (sub_1803F47C0.c)
 * Callees:
 *     sub_180238F30 @ 0x180238F30 (sub_180238F30.c)
 *     sub_1803F4288 @ 0x1803F4288 (sub_1803F4288.c)
 */

int __fastcall sub_1803F481C(unsigned __int64 a1, WCHAR *a2, DWORD a3)
{
  DWORD v3; // r11d
  WCHAR *v4; // r10
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // r9
  unsigned int v8; // r8d
  __int64 v9; // r9
  unsigned int v10; // edi
  unsigned int v11; // edx
  unsigned int v12; // ebx
  UINT v13; // ecx
  DWORD v14; // r8d
  UINT v15; // ecx
  WCHAR *v16; // rdx

  v3 = a3;
  *a2 = 0;
  v4 = a2;
  if ( a1 >= 0x1388 )
  {
    v6 = sub_1803F4288(a1);
    v5 = (v7 + v6 - (v6 >> 1) - 1 - (v7 + v6 - (v6 >> 1) - 1) % v6) / 0x3E8;
  }
  else
  {
    LODWORD(v5) = 5;
  }
  v8 = (unsigned int)v5 / 0x3C;
  v9 = (unsigned int)v5 / 0x3C / 0x3C;
  v10 = (unsigned int)v9 / 0x18;
  v11 = (unsigned int)v5 / 0x3C % 0x3C;
  v12 = (unsigned int)v5 % 0x3C;
  if ( (unsigned int)v9 / 0x18 > 1 )
  {
    v9 = v10;
    v13 = 32929;
LABEL_27:
    v14 = v3;
    goto LABEL_28;
  }
  if ( v10 == 1 )
  {
    v9 = 1LL;
    v13 = 32928;
    goto LABEL_27;
  }
  if ( (unsigned int)v9 > 1 )
  {
    v14 = v3;
    if ( !v11 )
    {
      v13 = 32931;
LABEL_28:
      v16 = v4;
      return sub_180238F30(v13, v16, v14, v9);
    }
    v15 = 32933;
LABEL_11:
    v16 = v4;
    return sub_180238F30(v15, v16, v14);
  }
  if ( (_DWORD)v9 == 1 )
  {
    v14 = v3;
    if ( !v11 )
    {
      v16 = v4;
      v15 = 32930;
      return sub_180238F30(v15, v16, v14);
    }
    v15 = 32935;
    goto LABEL_11;
  }
  if ( v8 <= 1 )
  {
    if ( v8 != 1 )
    {
      v9 = (unsigned int)v5;
      v13 = 32941;
      goto LABEL_27;
    }
    v14 = v3;
    v16 = v4;
    if ( v12 )
      v15 = 32939;
    else
      v15 = 32938;
    return sub_180238F30(v15, v16, v14);
  }
  v9 = v8;
  v14 = v3;
  v16 = v4;
  if ( v12 )
  {
    v15 = 32937;
    return sub_180238F30(v15, v16, v14);
  }
  v13 = 32936;
  return sub_180238F30(v13, v16, v14, v9);
}
