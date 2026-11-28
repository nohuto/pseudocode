/*
 * XREFs of IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C0186AE8
 * Callers:
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C02449DC (IPsecDoesIPsecInterfereWithL4Xsum.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C0183CA4 (IPSecDeRefItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0243A08 (IPSecFindAndRefUpInterface.c)
 *     IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable @ 0x1C0243AAC (IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable.c)
 *     IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable @ 0x1C0243AC8 (IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable.c)
 */

bool __fastcall IPsecIsChecksumOffloadCoexistenceSupported(__int64 a1, __int64 a2)
{
  __int16 v2; // di
  bool v3; // bl
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v2 = a2;
  v3 = 0;
  v4 = IPSecFindAndRefUpInterface(a1, a2, &v7);
  v5 = v7;
  if ( !v4 )
  {
    if ( v2 == 6 )
    {
      v3 = (unsigned __int8)IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable(v7) != 0;
    }
    else if ( v2 == 17 )
    {
      v3 = (unsigned __int8)IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable(v7) != 0;
    }
  }
  if ( v5 )
    IPSecDeRefItomIf(v5, (PVOID *)&v7);
  return v3;
}
