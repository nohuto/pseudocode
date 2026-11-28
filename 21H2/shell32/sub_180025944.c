/*
 * XREFs of sub_180025944 @ 0x180025944
 * Callers:
 *     sub_1800258B4 @ 0x1800258B4 (sub_1800258B4.c)
 *     sub_1802AAB94 @ 0x1802AAB94 (sub_1802AAB94.c)
 *     sub_1802AB254 @ 0x1802AB254 (sub_1802AB254.c)
 *     sub_1802AC790 @ 0x1802AC790 (sub_1802AC790.c)
 * Callees:
 *     sub_1800259F8 @ 0x1800259F8 (sub_1800259F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

PWSTR __fastcall sub_180025944(HINSTANCE a1, const WCHAR *a2)
{
  void *v2; // rbx
  int v3; // eax
  __int64 v4; // rdi
  HLOCAL v5; // rax
  WCHAR Buffer[520]; // [rsp+20h] [rbp-428h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)a2 >= 0x10000 )
    {
      return StrDupW(a2);
    }
    else
    {
      v3 = LoadStringW(a1, (unsigned __int16)a2, Buffer, 514) + 1;
      if ( v3 > 0 )
      {
        v4 = v3;
        v5 = LocalAlloc(0x40u, 2LL * v3);
        v2 = v5;
        if ( v5 )
        {
          if ( (int)sub_1800259F8(v5, v4, Buffer) < 0 )
          {
            LocalFree(v2);
            return 0LL;
          }
        }
      }
    }
  }
  return (PWSTR)v2;
}
