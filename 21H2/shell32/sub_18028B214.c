/*
 * XREFs of sub_18028B214 @ 0x18028B214
 * Callers:
 *     SHValidateUNC @ 0x18028BB90 (SHValidateUNC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18028AFC4 @ 0x18028AFC4 (sub_18028AFC4.c)
 */

__int64 __fastcall sub_18028B214(HWND hwndOwner, WCHAR *a2, char a3, WCHAR *a4)
{
  int v7; // edx
  int v8; // ecx
  DWORD v9; // r8d
  int v10; // ebx
  DWORD v11; // eax
  DWORD v12; // ecx
  _NETRESOURCEW v14; // [rsp+40h] [rbp-58h] BYREF
  DWORD v15; // [rsp+70h] [rbp-28h] BYREF
  DWORD v16; // [rsp+78h] [rbp-20h] BYREF

  v16 = 260;
  v14.lpRemoteName = a2;
  v7 = ((a3 & 8) != 0 ? 1 : 4) | 8;
  if ( (a3 & 2) != 0 )
    v7 = (a3 & 8) != 0 ? 1 : 4;
  v8 = v7 | 0x80;
  if ( (a3 & 1) == 0 )
    v8 = v7;
  v9 = v8 | 0x200;
  v10 = a3 & 4;
  if ( !v10 )
    v9 = v8;
  v14.lpLocalName = 0LL;
  v14.lpProvider = 0LL;
  v14.dwType = (v10 != 0) + 1;
  v11 = WNetUseConnectionW(hwndOwner, &v14, 0LL, 0LL, v9, a4, &v16, &v15);
  if ( v11 )
  {
    v12 = v11;
LABEL_9:
    SetLastError(v12);
    return 2147500037LL;
  }
  if ( v10 && (!(unsigned int)sub_18028AFC4(a2, &v15) || v15 != 2) )
  {
    v12 = 50;
    goto LABEL_9;
  }
  return 0LL;
}
