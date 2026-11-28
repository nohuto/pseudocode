/*
 * XREFs of sub_1802D1814 @ 0x1802D1814
 * Callers:
 *     sub_1802D1628 @ 0x1802D1628 (sub_1802D1628.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802D1814(__int64 a1)
{
  signed int v1; // ebx
  HLOCAL v3; // rax
  DWORD cbSid; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v1 = -2147024882;
    cbSid = 68;
    v3 = LocalAlloc(0x40u, 0x44uLL);
    *(_QWORD *)(a1 + 40) = v3;
    if ( v3 )
    {
      if ( CreateWellKnownSid(WinWorldSid, 0LL, v3, &cbSid) )
      {
        return 0;
      }
      else
      {
        v1 = sub_1800B4744();
        if ( v1 < 0 )
        {
          LocalFree(*(HLOCAL *)(a1 + 40));
          *(_QWORD *)(a1 + 40) = 0LL;
        }
      }
    }
  }
  return (unsigned int)v1;
}
