/*
 * XREFs of IN6_IS_ADDR_TEREDO @ 0x1C016866C
 * Callers:
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C00770E0 (IpNlpFilterIndicationBySessionInformation.c)
 *     IPsecStartOffloadWorker @ 0x1C0182750 (IPsecStartOffloadWorker.c)
 *     Fl6tMapAddress @ 0x1C01A8940 (Fl6tMapAddress.c)
 *     IPSecIsOffloadStateValid @ 0x1C024D9B8 (IPSecIsOffloadStateValid.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_TEREDO(_DWORD *a1)
{
  return *a1 == *(_DWORD *)in6addr_teredoprefix.u.Byte || *a1 == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
