/*
 * XREFs of sub_180533220 @ 0x180533220
 * Callers:
 *     sub_180211D40 @ 0x180211D40 (sub_180211D40.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800E51CC @ 0x1800E51CC (sub_1800E51CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801EB254 @ 0x1801EB254 (sub_1801EB254.c)
 *     sub_180532C3C @ 0x180532C3C (sub_180532C3C.c)
 *     sub_180533344 @ 0x180533344 (sub_180533344.c)
 *     sub_180533448 @ 0x180533448 (sub_180533448.c)
 */

__int64 __fastcall sub_180533220(SHELLEXECUTEINFOW *a1, int a2, HWND a3)
{
  signed int v5; // ebx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  _WORD v12[68]; // [rsp+90h] [rbp-70h] BYREF
  const WCHAR *v13; // [rsp+118h] [rbp+18h]
  int v14; // [rsp+120h] [rbp+20h]

  v5 = -2147467259;
  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
          return (unsigned int)v5;
        goto LABEL_5;
      }
      return (unsigned int)sub_180533448(a1);
    }
    else
    {
      return (unsigned int)sub_180533344();
    }
  }
LABEL_5:
  v14 = 65;
  v13 = v12;
  v12[0] = 0;
  v5 = sub_1800E51CC((__int64)v12, L"search:query=", 0xFFFFFFFF);
  if ( v5 >= 0 )
  {
    v5 = sub_180532C3C((WCHAR *)a1, (__int64)v12);
    if ( v5 >= 0 )
    {
      memset(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.lpFile = v13;
      pExecInfo.cbSize = 112;
      pExecInfo.hwnd = a3;
      pExecInfo.nShow = 1;
      v5 = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
    }
  }
  sub_1801EB254(v12);
  return (unsigned int)v5;
}
