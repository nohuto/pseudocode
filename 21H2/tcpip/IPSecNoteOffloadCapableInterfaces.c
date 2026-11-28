/*
 * XREFs of IPSecNoteOffloadCapableInterfaces @ 0x1C0183E50
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C01840A4 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV1 @ 0x1C018798C (IPSecCapabilityHasIPsecOffloadV1.c)
 *     IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C0187D54 (IPSecCapabilityHasIPsecLSOOffloadV2.c)
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0187D80 (IPSecCapabilityHasIPsecOffloadV2.c)
 *     IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C0187DC0 (IPSecCapabilityHasIPv4IPsecOffloadV2.c)
 *     IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C0187DE4 (IPSecCapabilityHasIPv6IPsecOffloadV2.c)
 */

__int64 __fastcall IPSecNoteOffloadCapableInterfaces(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 result; // rax
  __int64 v7; // r11

  if ( a1 && (*(_DWORD *)(a1 + 192) & 1) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 64);
    v4 = a1 + 72;
    if ( v3 == 1 )
    {
      if ( !(unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a1 + 72) )
        goto LABEL_14;
      _InterlockedDecrement(&dword_1C0203D04);
      _InterlockedDecrement(&dword_1C0203D08);
      v3 = *(_DWORD *)(v5 + 64);
    }
    if ( v3 == 2 && (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(v4) )
    {
      _InterlockedDecrement(&dword_1C0203D04);
      if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
        _InterlockedDecrement(&dword_1C0203D08);
      if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
        _InterlockedDecrement(&dword_1C0203D0C);
      if ( (unsigned __int8)IPSecCapabilityHasIPsecLSOOffloadV2() )
        _InterlockedDecrement(&gIPSecNumIPsecLsoOffloadIf);
    }
  }
LABEL_14:
  result = IPSecCapabilityHasIPsecOffloadV1(a2);
  if ( (_BYTE)result )
  {
    _InterlockedIncrement(&dword_1C0203D04);
    _InterlockedIncrement(&dword_1C0203D08);
  }
  else
  {
    result = IPSecCapabilityHasIPsecOffloadV2(v7);
    if ( (_BYTE)result )
    {
      _InterlockedIncrement(&dword_1C0203D04);
      if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
        _InterlockedIncrement(&dword_1C0203D08);
      if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
        _InterlockedIncrement(&dword_1C0203D0C);
      result = IPSecCapabilityHasIPsecLSOOffloadV2();
      if ( (_BYTE)result )
        _InterlockedIncrement(&gIPSecNumIPsecLsoOffloadIf);
    }
  }
  return result;
}
