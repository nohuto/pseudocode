/*
 * XREFs of EQoSpPolicyParseIP @ 0x1C022FCC8
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C0231630 (EQoSpRegistryQueryRoutine.c)
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C02317F0 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0076804 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WPP_SF_lS @ 0x1C014BBA8 (WPP_SF_lS.c)
 */

__int64 __fastcall EQoSpPolicyParseIP(char a1, __int64 a2, const WCHAR *a3, unsigned int a4, char a5)
{
  IN6_ADDR v5; // xmm0
  ULONG S_addr; // eax
  const WCHAR *v8; // rsi
  PDEVICE_OBJECT v9; // rcx
  unsigned __int16 v10; // dx
  __int16 v11; // dx
  __int64 v12; // rcx
  int v13; // eax
  struct in_addr Addr; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR Terminator; // [rsp+38h] [rbp-28h] BYREF
  IN6_ADDR a; // [rsp+40h] [rbp-20h] BYREF

  v5 = 0LL;
  Terminator = 0LL;
  S_addr = 0;
  Addr = 0;
  v8 = a3;
  a = 0LL;
  if ( (a4 & 1) != 0 || a4 < 4 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v10 = 27;
    goto LABEL_49;
  }
  if ( a3[((unsigned __int64)a4 >> 1) - 1] )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v10 = 28;
LABEL_49:
    WPP_SF_lS(*((_QWORD *)v9 + 3), v10, (__int64)a3, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
    return 3221225485LL;
  }
  if ( a1 && *a3 == 42 )
  {
    if ( a4 != 4 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v10 = 29;
      goto LABEL_49;
    }
    v11 = 0;
    LOBYTE(a3) = 1;
  }
  else
  {
    if ( RtlIpv4StringToAddressW(a3, 1u, &Terminator, &Addr) >= 0 )
    {
      S_addr = Addr.S_un.S_addr;
      v11 = 2;
      LOBYTE(a3) = Addr == 0;
    }
    else
    {
      if ( RtlIpv6StringToAddressW(v8, &Terminator, &a) < 0 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v10 = 30;
        goto LABEL_49;
      }
      LOBYTE(a3) = IN6_IS_ADDR_UNSPECIFIED(&a);
      S_addr = Addr.S_un.S_addr;
    }
    if ( *Terminator )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v10 = 31;
      goto LABEL_49;
    }
    v5 = a;
  }
  v12 = a2 + 140;
  if ( !a5 )
  {
    if ( *(_WORD *)v12 && v11 && *(_WORD *)v12 != v11 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v10 = 32;
      goto LABEL_49;
    }
    v12 = a2 + 64;
  }
  if ( v11 )
  {
    if ( v11 == 2 )
      *(_DWORD *)(v12 + 8) = S_addr;
    else
      *(IN6_ADDR *)(v12 + 8) = v5;
  }
  else
  {
    *(_OWORD *)v12 = 0LL;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_DWORD *)(v12 + 24) = 0;
  }
  v13 = (*(_DWORD *)(v12 + 4) ^ (unsigned __int8)a3) & 1;
  *(_WORD *)v12 = v11;
  *(_DWORD *)(v12 + 4) ^= v13;
  return 0LL;
}
