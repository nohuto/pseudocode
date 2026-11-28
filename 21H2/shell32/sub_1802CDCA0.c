/*
 * XREFs of sub_1802CDCA0 @ 0x1802CDCA0
 * Callers:
 *     sub_1802CDDB0 @ 0x1802CDDB0 (sub_1802CDDB0.c)
 *     sub_1805AA448 @ 0x1805AA448 (sub_1805AA448.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802CDCA0(const WCHAR *a1, _WORD *a2, unsigned int a3)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  PWSTR v6; // rax
  unsigned __int64 v8; // rax
  PCWSTR ppszServer; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3;
  v5 = -2147024809;
  if ( PathIsUNCEx(a1, &ppszServer) )
  {
    v6 = StrChrW_0(ppszServer, 0x5Cu);
    if ( v6 )
    {
      v8 = v6 - ppszServer;
      if ( v8 )
        return (unsigned int)sub_1800C6D7C(a2, v4, (__int64)ppszServer, v8);
    }
    else if ( *ppszServer )
    {
      return (unsigned int)sub_180092E30(a2, (unsigned int)v4, (__int64)ppszServer);
    }
  }
  return v5;
}
