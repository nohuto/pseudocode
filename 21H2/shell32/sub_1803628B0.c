/*
 * XREFs of sub_1803628B0 @ 0x1803628B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     SHELL32_970 @ 0x18023E670 (SHELL32_970.c)
 */

__int64 __fastcall sub_1803628B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 result; // rax
  WCHAR v6; // cx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR sz[520]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v9[2088]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
    return 2147549183LL;
  result = sub_180092E30(sz, 520LL, v4);
  if ( (int)result >= 0 )
  {
    result = SHELL32_970(sz, v9, 0x824u, 0LL);
    if ( (int)result >= 0 )
    {
      v6 = sz[0];
      if ( !sz[0] && a3 )
      {
        result = sub_180092E30(sz, 520LL, a3);
        v6 = sz[0];
      }
      if ( (int)result >= 0 )
      {
        if ( v6 )
        {
          memset(&pExecInfo, 0, sizeof(pExecInfo));
          pExecInfo.cbSize = 112;
          pExecInfo.lpFile = sz;
          pExecInfo.nShow = 5;
          pExecInfo.lpParameters = v9;
          pExecInfo.fMask = 768;
          return !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
        }
        else
        {
          return 2147500037LL;
        }
      }
    }
  }
  return result;
}
