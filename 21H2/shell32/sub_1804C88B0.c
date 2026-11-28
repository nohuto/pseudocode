/*
 * XREFs of sub_1804C88B0 @ 0x1804C88B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045C8C0 @ 0x18045C8C0 (sub_18045C8C0.c)
 *     sub_18045CAC0 @ 0x18045CAC0 (sub_18045CAC0.c)
 *     sub_1804CA0D4 @ 0x1804CA0D4 (sub_1804CA0D4.c)
 *     sub_1804CA23C @ 0x1804CA23C (sub_1804CA23C.c)
 *     sub_1804CA444 @ 0x1804CA444 (sub_1804CA444.c)
 *     sub_1804CA5F8 @ 0x1804CA5F8 (sub_1804CA5F8.c)
 *     sub_1804CA8FC @ 0x1804CA8FC (sub_1804CA8FC.c)
 */

__int64 __fastcall sub_1804C88B0(__int64 a1, int a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // esi
  bool v5; // zf
  unsigned int v7; // edi

  if ( *(_DWORD *)(a1 + 1096) == 1 )
  {
    if ( a2 == 1 )
      return (unsigned int)sub_1804CA0D4();
    return (unsigned int)-2147024809;
  }
  if ( *(_DWORD *)(a1 + 1096) != 2 )
    return (unsigned int)-2147024809;
  v3 = *(_DWORD *)(a1 + 1620);
  v4 = 0;
  if ( !v3 )
  {
    v5 = a2 == 4;
    if ( a2 != 4 )
    {
      if ( a2 != 8 )
      {
        if ( a2 == 16 )
          return (unsigned int)sub_1804CA8FC(a1, a3);
        return (unsigned int)-2147024809;
      }
      v5 = 0;
    }
    LOBYTE(v4) = v5;
    return (unsigned int)sub_1804CA5F8(a1, v4);
  }
  v7 = -2147024809;
  if ( v3 == 4 && a2 == 32 )
    return (unsigned int)sub_1804CA444(a1, a3);
  return v7;
}
