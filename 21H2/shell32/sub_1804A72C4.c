/*
 * XREFs of sub_1804A72C4 @ 0x1804A72C4
 * Callers:
 *     sub_1804A6960 @ 0x1804A6960 (sub_1804A6960.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802620E4 @ 0x1802620E4 (sub_1802620E4.c)
 */

HRESULT __fastcall sub_1804A72C4(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT result; // eax
  int v7; // [rsp+30h] [rbp-278h] BYREF
  __int64 v8; // [rsp+34h] [rbp-274h]
  __int64 v9; // [rsp+3Ch] [rbp-26Ch]
  __int64 v10; // [rsp+44h] [rbp-264h]
  int v11; // [rsp+4Ch] [rbp-25Ch]
  int v12; // [rsp+50h] [rbp-258h]
  WCHAR psz[274]; // [rsp+5Ch] [rbp-24Ch] BYREF

  memset((void *)a3, 0, 0x50uLL);
  result = sub_1802620E4(*(__int64 **)(a1 + 16), a2, (__int64)&xmmword_18061F268, &v7, 0x250u);
  if ( result >= 0 )
  {
    *(_QWORD *)(a3 + 40) = v9;
    *(_QWORD *)(a3 + 32) = v8;
    *(_QWORD *)(a3 + 24) = v10;
    *(_DWORD *)(a3 + 20) = v11;
    *(_DWORD *)(a3 + 16) = v12;
    *(_DWORD *)(a3 + 8) = 2 - ((v7 & 0x10) != 0);
    return SHStrDupW(psz, (LPWSTR *)a3);
  }
  return result;
}
