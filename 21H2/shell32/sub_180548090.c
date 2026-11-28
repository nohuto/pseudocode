/*
 * XREFs of sub_180548090 @ 0x180548090
 * Callers:
 *     sub_1805485B0 @ 0x1805485B0 (sub_1805485B0.c)
 *     sub_180548688 @ 0x180548688 (sub_180548688.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 sub_180548090()
{
  __int64 result; // rax
  int v1; // edx
  unsigned __int16 v2; // cx
  int v3; // eax
  _DWORD VersionInformation[72]; // [rsp+20h] [rbp-138h] BYREF

  result = (unsigned int)dword_1807074AC;
  if ( !dword_1807074AC )
  {
    memset(&VersionInformation[1], 0, 0x118uLL);
    VersionInformation[0] = 284;
    if ( !GetVersionExW((LPOSVERSIONINFOW)VersionInformation) )
    {
      VersionInformation[0] = 276;
      GetVersionExW((LPOSVERSIONINFOW)VersionInformation);
    }
    result = 0LL;
    dword_1807074AC = 0;
    if ( VersionInformation[4] != 1 )
    {
      if ( VersionInformation[4] != 2 )
        return result;
      if ( VersionInformation[1] == 5 )
      {
        if ( VersionInformation[2] )
        {
          if ( VersionInformation[2] == 1 )
          {
            v1 = 8;
            v2 = 2;
          }
          else
          {
            if ( VersionInformation[2] != 2 )
            {
              result = 20LL;
LABEL_26:
              dword_1807074AC = result;
              return result;
            }
            v1 = 16;
            v2 = 1;
          }
          v3 = 0;
          if ( LOWORD(VersionInformation[69]) >= v2 )
            v3 = v1;
          result = v3 | 4u;
          goto LABEL_26;
        }
        result = 4LL;
        goto LABEL_26;
      }
      if ( VersionInformation[1] > 4u )
      {
        result = 32LL;
        goto LABEL_26;
      }
      result = 2LL;
      dword_1807074AC = 2;
    }
    if ( VersionInformation[1] == 4
      && (!VersionInformation[2] || VersionInformation[2] == 10 || VersionInformation[2] == 90) )
    {
      result = 1LL;
      dword_1807074AC = 1;
    }
  }
  return result;
}
