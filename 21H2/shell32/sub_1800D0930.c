/*
 * XREFs of sub_1800D0930 @ 0x1800D0930
 * Callers:
 *     sub_180502E80 @ 0x180502E80 (sub_180502E80.c)
 *     sub_180503348 @ 0x180503348 (sub_180503348.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180037580 @ 0x180037580 (sub_180037580.c)
 *     sub_180037730 @ 0x180037730 (sub_180037730.c)
 *     sub_18005F888 @ 0x18005F888 (sub_18005F888.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4FDC @ 0x1800B4FDC (sub_1800B4FDC.c)
 *     sub_1800D0B10 @ 0x1800D0B10 (sub_1800D0B10.c)
 *     sub_1800D13B0 @ 0x1800D13B0 (sub_1800D13B0.c)
 *     sub_1800D1F30 @ 0x1800D1F30 (sub_1800D1F30.c)
 *     sub_1800D2830 @ 0x1800D2830 (sub_1800D2830.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180503454 @ 0x180503454 (sub_180503454.c)
 *     sub_180503730 @ 0x180503730 (sub_180503730.c)
 *     sub_180504F70 @ 0x180504F70 (sub_180504F70.c)
 *     sub_180505AB8 @ 0x180505AB8 (sub_180505AB8.c)
 *     sub_180505BDC @ 0x180505BDC (sub_180505BDC.c)
 *     sub_180587BD8 @ 0x180587BD8 (sub_180587BD8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D0930(__int64 a1, __int64 a2, char a3, char a4)
{
  signed int v8; // edi
  char v9; // r14
  int v10; // r8d
  bool v11; // al
  __int16 v12; // bx
  int v14; // ecx
  int v15; // r8d
  int v16; // edi
  int v17; // eax
  int v18; // r8d
  char v19; // [rsp+48h] [rbp-C0h]
  int v20; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v23[100]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+388h] [rbp+280h] BYREF
  WCHAR pvData[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR v26[264]; // [rsp+7A8h] [rbp+6A0h] BYREF

  v8 = 0;
  v9 = 1;
  v19 = 0;
  memset(v23, 0, sizeof(v23));
  memset(pszPath, 0, 0x208uLL);
  sub_180092E30(pszPath, 260LL, a2);
  if ( (unsigned __int8)sub_1800D1F30(pszPath, a1 + 628) )
  {
    if ( PathFileExistsW(pszPath) )
      v9 = 0;
    else
      v8 = -2147467259;
  }
  if ( PathFileExistsW((LPCWSTR)(a1 + 628)) )
  {
    if ( (int)sub_180037730(a1, (__int64)v23) >= 0 )
    {
      if ( (unsigned __int8)sub_1800D1F30(pszPath, &v23[3]) )
      {
        v19 = 1;
        sub_18005F888(dword_1807045B8, 1u);
        v11 = sub_180037580(pvData);
        if ( !a4 && !*(_WORD *)(a1 + 40) && !v11 )
        {
          *(_QWORD *)(a1 + 1468) = v23[1];
          v9 = 0;
        }
      }
    }
    v8 = 0;
  }
  if ( v8 >= 0 && v9 )
  {
    if ( (int)sub_180587BD8(pszPath, v26) >= 0 && (int)sub_180503454(a1, v26, pvData) >= 0 )
    {
      v21 = 0LL;
      sub_180018090(&v21);
      if ( (int)sub_1800D2830(pvData) >= 0
        && (int)sub_180504F70(v14, v21, v15, (unsigned int)&FileTime2, (__int64)&v20) >= 0 )
      {
        v16 = v20;
        if ( !a4 && v19 && !CompareFileTime((const FILETIME *)&v23[2], &FileTime2) && HIDWORD(v23[0]) == v16 )
          v9 = 0;
        if ( v9 )
        {
          memset((char *)v23 + 4, 0, 0x31CuLL);
          LODWORD(v23[0]) = 115578;
          sub_180092E30(&v23[68], 128LL, a1 + 1212);
          HIDWORD(v23[0]) = v16;
          v23[2] = FileTime2;
          sub_180092E30(&v23[3], 260LL, (__int64)pszPath);
          sub_180092E30(&v23[68], 128LL, a1 + 1212);
        }
      }
      sub_180018090(&v21);
    }
    v8 = 0;
  }
  v12 = *(_WORD *)(a1 + 40);
  if ( v8 < 0 )
    goto LABEL_15;
  if ( v9 )
  {
    sub_1800B4FDC(pszPath, HIDWORD(v23[0]));
    v8 = sub_180505BDC(a1, pszPath, a1 + 628);
    if ( v8 < 0 )
      goto LABEL_15;
    v23[1] = *(_QWORD *)(a1 + 1468);
  }
  if ( !v12 || !v9 )
  {
LABEL_15:
    if ( !a3 )
      goto LABEL_17;
    goto LABEL_16;
  }
  if ( !a3 )
    sub_180503730(a1);
LABEL_16:
  sub_1800D13B0(a1);
LABEL_17:
  if ( v8 < 0 )
    goto LABEL_47;
  LOBYTE(v10) = a3;
  v8 = sub_1800D0B10(a1, (int)a1 + 628, v10, 0, 1);
  if ( v8 < 0 )
    goto LABEL_47;
  if ( v9 )
  {
    v17 = SHCORE_121(-2147483647LL, L"Control Panel\\Desktop", a1 + 1148, 8LL, 3, v23, 800);
    v8 = v17;
    if ( v17 > 0 )
      v8 = (unsigned __int16)v17 | 0x80070000;
  }
  if ( v8 < 0 )
  {
LABEL_47:
    if ( v12 && !a3 )
      sub_180505AB8(a1, a1 + 628);
    if ( !*(_WORD *)(a1 + 628) && (!v12 || a3) )
    {
      v8 = sub_180587BD8(pszPath, pvData);
      if ( v8 >= 0 )
      {
        v8 = sub_180503454(a1, pvData, v26);
        if ( v8 >= 0 )
        {
          LOBYTE(v18) = a3;
          return (unsigned int)sub_1800D0B10(a1, (unsigned int)v26, v18, 0, 1);
        }
      }
    }
  }
  return (unsigned int)v8;
}
