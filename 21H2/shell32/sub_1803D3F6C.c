/*
 * XREFs of sub_1803D3F6C @ 0x1803D3F6C
 * Callers:
 *     sub_180282120 @ 0x180282120 (sub_180282120.c)
 *     sub_1803D2FA0 @ 0x1803D2FA0 (sub_1803D2FA0.c)
 * Callees:
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1803D3F6C(IUnknown *punk, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  _WORD *v6; // rcx
  __int16 v7; // ax
  _WORD *v8; // rax
  unsigned int v9; // ebx
  int v10; // r9d
  int v11; // edx
  int v12; // eax
  signed int v13; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v16[72]; // [rsp+B0h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+168h] [rbp+68h]

  sub_18007BE88(12388, 0, a3, 2, a2, punk, 1);
  v5 = 65LL;
  v6 = v16;
  do
  {
    if ( v5 == -2147483581 )
      break;
    v7 = *(_WORD *)((char *)v6 + (char *)L"ms-windows-store:Assoc?fileext=" - (char *)v16);
    if ( !v7 )
      break;
    *v6++ = v7;
    --v5;
  }
  while ( v5 );
  v8 = v6 - 1;
  if ( v5 )
    v8 = v6;
  *v8 = 0;
  v9 = v5 == 0 ? 0x8007007A : 0;
  if ( !v5 )
  {
    v10 = v5 == 0 ? 0x8007007A : 0;
    v11 = 108;
LABEL_17:
    sub_1800D1940((int)retaddr, v11, (int)"shell\\shell32\\openwithmenu.cpp", v10);
    return v9;
  }
  if ( a3 == -2 )
  {
    v9 = -2147467259;
    v11 = a3 + 114;
    v10 = -2147467259;
    goto LABEL_17;
  }
  v12 = sub_1800AF960(v16, 65LL, a3 + 2);
  v9 = v12;
  if ( v12 < 0 )
  {
    v10 = v12;
    v11 = 113;
    goto LABEL_17;
  }
  pExecInfo.cbSize = 112;
  memset(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.nShow = 1;
  pExecInfo.lpFile = v16;
  pExecInfo.fMask = 0x8000000;
  pExecInfo.hInstApp = (HINSTANCE)punk;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    return 0;
  }
  else
  {
    v13 = sub_1800B4744();
    v9 = v13;
    if ( v13 < 0 )
    {
      v10 = v13;
      v11 = 122;
      goto LABEL_17;
    }
  }
  return v9;
}
