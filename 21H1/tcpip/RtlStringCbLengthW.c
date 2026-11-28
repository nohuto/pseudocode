/*
 * XREFs of RtlStringCbLengthW @ 0x1C014200C
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C0141BB0 (EQoSDispatchIoctl.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019F150 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C019FA48 (FlpCreateTcpSynWolPattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01A7114 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A7304 (FlpSetArpNDOffload.c)
 *     EQoSpPolicyValidateTranslationTable @ 0x1C022B318 (EQoSpPolicyValidateTranslationTable.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbLengthW(STRSAFE_PCNZWCH psz, size_t cbMax, size_t *pcbLength)
{
  size_t v3; // rdx
  size_t v5; // rax
  size_t i; // r8
  NTSTATUS v7; // ecx

  v3 = cbMax >> 1;
  v5 = 0LL;
  if ( psz && v3 <= 0x7FFFFFFF )
  {
    for ( i = v3; i; --i )
    {
      if ( !*psz )
        break;
      ++psz;
    }
    v7 = i == 0 ? 0xC000000D : 0;
    if ( i )
      v5 = v3 - i;
    else
      v5 = 0LL;
  }
  else
  {
    v7 = -1073741811;
  }
  if ( pcbLength )
  {
    if ( v7 < 0 )
      *pcbLength = 0LL;
    else
      *pcbLength = 2 * v5;
  }
  return v7;
}
