/*
 * XREFs of sub_18033AB6C @ 0x18033AB6C
 * Callers:
 *     sub_18032A910 @ 0x18032A910 (sub_18032A910.c)
 *     sub_18033AB00 @ 0x18033AB00 (sub_18033AB00.c)
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     sub_18001BF64 @ 0x18001BF64 (sub_18001BF64.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18032C6DC @ 0x18032C6DC (sub_18032C6DC.c)
 *     sub_18033A970 @ 0x18033A970 (sub_18033A970.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18033AB6C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, LONGLONG qdw)
{
  __int64 v8; // rdx
  int v9; // ebx
  HLOCAL v10; // rbx
  int v11; // ecx
  unsigned int v12; // esi
  HLOCAL v13; // rbx
  unsigned int v14; // esi
  unsigned int v15; // ecx
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL v18; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR v19[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszBuf[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v21[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( *(_DWORD *)(a1 + 216) == 1 )
  {
    StrFormatByteSizeW(qdw, pszBuf, 0x104u);
    sub_18001BF64(a5, v19, 0x28u);
    v18 = 0LL;
    LocalFree(0LL);
    v8 = 32920LL;
    if ( a5 != 1 )
      v8 = 32898LL;
    v9 = sub_1800164B0((__int64)hInstance, v8, (__int64)&v18, v19, pszBuf);
    if ( v9 >= 0 )
    {
      hMem = 0LL;
      v10 = v18;
      LocalFree(0LL);
      v9 = sub_1800164B0((__int64)hInstance, 32897LL, (__int64)&hMem, v10);
      if ( v9 >= 0 )
        v9 = sub_18032C6DC(*(DirectUI::Element **)(a1 + 152), (const unsigned __int16 *)hMem);
      LocalFree(hMem);
    }
    LocalFree(v18);
    return (unsigned int)v9;
  }
  if ( *(_DWORD *)(a1 + 200) == 3 )
  {
    v11 = *(_DWORD *)(a1 + 144);
    if ( (unsigned int)(v11 - 2) <= 2 || v11 == 8 )
    {
      sub_18001BF64(a4, v19, 0x28u);
      hMem = 0LL;
      LocalFree(0LL);
      v9 = sub_1800164B0((__int64)hInstance, 32894 - (unsigned int)(a4 != 1), (__int64)&hMem, v19);
      if ( v9 < 0 )
      {
LABEL_21:
        LocalFree(hMem);
        return (unsigned int)v9;
      }
      v18 = 0LL;
      v12 = 0;
      switch ( *(_DWORD *)(a1 + 144) )
      {
        case 2:
          goto LABEL_17;
        case 3:
          v12 = 32976;
          break;
        case 4:
          v12 = 32977;
          break;
        case 8:
LABEL_17:
          v12 = 32978;
          break;
      }
      v13 = hMem;
      LocalFree(0LL);
      v9 = sub_1800164B0((__int64)hInstance, v12, (__int64)&v18, v13);
      if ( v9 >= 0 )
        v9 = sub_18033A970(a1, (const unsigned __int16 *)v18);
      LocalFree(v18);
      goto LABEL_21;
    }
  }
  v14 = 0;
  v15 = *(_DWORD *)(a1 + 516);
  if ( v15 <= 0x3E8 )
  {
    if ( v15 )
      v14 = v15 / 0xA;
  }
  else
  {
    v14 = 100;
  }
  v9 = 0;
  if ( !LoadStringW(hInstance, 0x80B0u, pszBuf, 260) )
    v9 = sub_1800B4744();
  if ( v9 >= 0 )
  {
    v9 = sub_180093F10((char *)v21, 260LL, (const char *)pszBuf, v14);
    if ( v9 >= 0 )
      return (unsigned int)sub_18033A970(a1, v21);
  }
  return (unsigned int)v9;
}
