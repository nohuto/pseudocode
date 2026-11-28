/*
 * XREFs of sub_18025FBA0 @ 0x18025FBA0
 * Callers:
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180125314 @ 0x180125314 (sub_180125314.c)
 *     sub_18025FF0C @ 0x18025FF0C (sub_18025FF0C.c)
 *     sub_180583C58 @ 0x180583C58 (sub_180583C58.c)
 *     sub_180583F34 @ 0x180583F34 (sub_180583F34.c)
 */

__int64 __fastcall sub_18025FBA0(HWND a1, __int64 a2, __int64 a3, int a4, int *a5)
{
  int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h] BYREF
  _DWORD v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v18[264]; // [rsp+50h] [rbp-B0h] BYREF

  v17[0] = 0;
  v15 = 0;
  v16 = 6;
  v8 = 1;
  v9 = 1;
  if ( !(unsigned int)CheckElevation(a2 + 4, v17, 0LL, &v15, &v16) && !v16 )
  {
    v11 = v15;
    if ( v15 == 1 )
    {
      v13 = 0;
      if ( (int)sub_180583C58(v10, &v14) < 0 || (int)sub_180583F34(v14, 1LL, &v13) < 0 )
        goto LABEL_11;
      v15 = 0;
      if ( !v13 )
        goto LABEL_18;
      v13 = 0;
      if ( (unsigned int)sub_18025FF0C(&v13) )
      {
        v11 = v15;
        if ( v13 )
          v11 = 2;
        v15 = v11;
      }
      else
      {
LABEL_11:
        v11 = v15;
      }
    }
    if ( v11 == 2 )
    {
      if ( (int)sub_180093F10((char *)v18, 260LL, (const char *)L"%s%s", L"Shell32.dll,Control_RunDLL ", a3) >= 0 )
      {
        v8 = sub_180125314(a1, L"RunLegacyCplElevated.exe", v18, a4, 0LL, 0LL);
LABEL_17:
        v9 = 0;
        goto LABEL_18;
      }
LABEL_16:
      v8 = 0;
      goto LABEL_17;
    }
    if ( v11 )
      goto LABEL_16;
  }
LABEL_18:
  *a5 = v8;
  return v9;
}
