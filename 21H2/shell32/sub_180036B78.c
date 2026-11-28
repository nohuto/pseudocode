/*
 * XREFs of sub_180036B78 @ 0x180036B78
 * Callers:
 *     sub_1800369A8 @ 0x1800369A8 (sub_1800369A8.c)
 *     sub_1800C57D4 @ 0x1800C57D4 (sub_1800C57D4.c)
 * Callees:
 *     sub_180037730 @ 0x180037730 (sub_180037730.c)
 *     sub_180037828 @ 0x180037828 (sub_180037828.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_18006B28C @ 0x18006B28C (sub_18006B28C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C318C @ 0x1800C318C (sub_1800C318C.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     sub_1800CAAE8 @ 0x1800CAAE8 (sub_1800CAAE8.c)
 *     sub_1800D0434 @ 0x1800D0434 (sub_1800D0434.c)
 *     sub_1800D0B10 @ 0x1800D0B10 (sub_1800D0B10.c)
 *     sub_1800D13B0 @ 0x1800D13B0 (sub_1800D13B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180036B78(__int64 a1, _BYTE *a2)
{
  _BYTE *v2; // r12
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rax
  BOOL v7; // esi
  signed int v8; // edi
  int v9; // eax
  unsigned int v10; // r13d
  __int64 v11; // r12
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rsi
  int v15; // ebp
  __int64 v17; // rdx
  unsigned int v18; // [rsp+30h] [rbp-388h]
  __int64 v20; // [rsp+40h] [rbp-378h] BYREF
  int v21; // [rsp+48h] [rbp-370h] BYREF
  _BYTE v22[8]; // [rsp+50h] [rbp-368h] BYREF
  int v23; // [rsp+58h] [rbp-360h]
  int v24; // [rsp+5Ch] [rbp-35Ch]
  _BYTE v25[256]; // [rsp+270h] [rbp-148h] BYREF

  v2 = a2;
  v4 = 0;
  if ( a2 )
    *a2 = 0;
  sub_180037828();
  *(_DWORD *)(a1 + 324) = -1;
  if ( (int)sub_1800C41E4(-2147483647LL, L"Control Panel\\Desktop", L"LastUpdated", &v21) >= 0 )
    *(_DWORD *)(a1 + 324) = v21;
  v6 = sub_180049F60(4LL, v5);
  *(_QWORD *)a1 = v6;
  v7 = v6 != 0;
  v8 = v6 == 0 ? 0x80004005 : 0;
  v18 = 0;
  LODWORD(v20) = -1;
  if ( (int)sub_1800C41E4(-2147483647LL, L"Control Panel\\Desktop", L"TranscodedImageCount", &v20) < 0
    || (v9 = v20, (unsigned int)v20 > 0x100) )
  {
    v9 = 256;
  }
  v10 = 0;
  if ( v7 )
  {
    v11 = v9;
    v12 = 0LL;
    do
    {
      if ( v12 >= v11 )
        break;
      v13 = sub_180114470(1504LL, &unk_180704D38);
      v14 = v13;
      v20 = v13;
      if ( v13 )
      {
        sub_1800CAAE8(v13, v10);
        *(_QWORD *)(v14 + 1480) = 0LL;
        *(_DWORD *)(v14 + 1496) = -1;
      }
      else
      {
        v14 = 0LL;
      }
      if ( v14 )
      {
        v15 = sub_180037730(v14, v22);
        if ( v15 < 0
          || (*(_DWORD *)(v14 + 1468) = v23,
              *(_DWORD *)(v14 + 1472) = v24,
              v15 = sub_1800D0B10(v14, (int)v14 + 628, 0, 0, 1),
              v15 < 0)
          || (v15 = sub_180092E30(v14 + 1212, 128LL, v25), v15 < 0) )
        {
          sub_1800D13B0(v14);
        }
        else
        {
          v17 = v18++;
          v8 = sub_18006B28C(a1, v17, v14);
          *(_BYTE *)(v12 + a1 + 48) = 1;
        }
        if ( v8 < 0 || v15 < 0 )
          sub_1800D0434((LPVOID)v14);
      }
      else
      {
        v8 = -2147024882;
      }
      ++v10;
      ++v12;
    }
    while ( v8 >= 0 );
    v2 = a2;
  }
  if ( v8 >= 0 )
  {
    v8 = sub_1800C318C(a1, v2);
    if ( v8 >= 0 )
    {
      if ( *(_QWORD *)a1 )
        v4 = **(_DWORD **)a1;
      if ( v4 < 1 )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v8;
}
