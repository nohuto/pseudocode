/*
 * XREFs of sub_180516A50 @ 0x180516A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180208AD4 @ 0x180208AD4 (sub_180208AD4.c)
 *     sub_180516484 @ 0x180516484 (sub_180516484.c)
 */

__int64 __fastcall sub_180516A50(__int64 *a1, __int64 a2, __int64 a3)
{
  const WCHAR *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v9[16]; // [rsp+A0h] [rbp+37h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064AD00, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  memset(&pExecInfo.fMask, 0, 20);
  v4 = (const WCHAR *)a1[2];
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = v4;
  *(_OWORD *)&pExecInfo.lpParameters = 0LL;
  pExecInfo.nShow = 1;
  memset(&pExecInfo.hInstApp, 0, 56);
  if ( *((_DWORD *)a1 + 2) )
  {
    pExecInfo.fMask = 1;
    pExecInfo.lpClass = L"http";
  }
  else if ( (unsigned int)sub_180208AD4((__int64)v4, 0x1806u, 0, *a1, 0LL) )
  {
    goto LABEL_7;
  }
  ShellExecuteExW(&pExecInfo);
LABEL_7:
  sub_180516484(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v5, &stru_18064B130, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return 0LL;
}
