/*
 * XREFs of IppStopLinkLocalAddressConfiguration @ 0x1C008DA74
 * Callers:
 *     IppDadComplete @ 0x1C008C9B4 (IppDadComplete.c)
 * Callees:
 *     IppNotifyLinkLocalAddressChange @ 0x1C008DB18 (IppNotifyLinkLocalAddressChange.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00962A4 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0164914 (IppRemoveLocalAddressUnderLock.c)
 */

void __fastcall IppStopLinkLocalAddressConfiguration(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rax
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a1 + 544) - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return;
  }
  else
  {
    *(_DWORD *)(a1 + 552) = 0;
  }
  memset(v4, 0, sizeof(v4));
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry(a1 + 608, v4);
    if ( !v3 )
      break;
    if ( *(_BYTE *)(v3 - 72 + 60) == 36 )
      IppRemoveLocalAddressUnderLock(v3 - 72, 0LL);
  }
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global )
  {
    *(_OWORD *)(a1 + 556) = 0LL;
    IppNotifyLinkLocalAddressChange(a1);
  }
}
