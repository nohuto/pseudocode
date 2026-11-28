/*
 * XREFs of sub_180544D90 @ 0x180544D90
 * Callers:
 *     sub_1805447E0 @ 0x1805447E0 (sub_1805447E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180544D90(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  int v5; // eax
  __int16 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, __int16 *))(*(_QWORD *)a1 + 40LL))(a1, &v7) < 0 )
    return v3;
  v4 = v7 & 0xCFFF;
  if ( (v7 & 0xCFFFu) > 0xE )
  {
    if ( v4 < 0x10u )
      return v3;
    if ( v4 > 0x13u )
    {
      if ( v4 <= 0x15u )
        return v3;
      if ( v4 > 0x17u )
      {
        if ( v4 <= 0x1Du )
          return v3;
        if ( v4 <= 0x1Fu )
        {
LABEL_20:
          *(_OWORD *)a2 = xmmword_1806263D0;
          v5 = 12;
          goto LABEL_22;
        }
        if ( v4 != 64 )
          return v3;
LABEL_19:
        *(_OWORD *)a2 = xmmword_180626388;
        v5 = 14;
        goto LABEL_22;
      }
    }
LABEL_21:
    *(_OWORD *)a2 = xmmword_1806263B8;
    v5 = 13;
    goto LABEL_22;
  }
  if ( (v7 & 0xCFFF) == 0xE )
    goto LABEL_21;
  if ( v4 < 2u )
    return v3;
  if ( v4 <= 3u )
    goto LABEL_21;
  if ( v4 <= 5u )
  {
    *(_OWORD *)a2 = xmmword_1806263A0;
    v5 = 16;
    goto LABEL_22;
  }
  switch ( v4 )
  {
    case 7u:
      goto LABEL_19;
    case 8u:
      goto LABEL_20;
    case 0xBu:
      *(_OWORD *)a2 = xmmword_180626370;
      v5 = 15;
LABEL_22:
      *(_DWORD *)(a2 + 16) = v5;
      return 1;
  }
  return v3;
}
