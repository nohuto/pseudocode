/*
 * XREFs of WwanMemAlloc @ 0x180225420
 * Callers:
 *     _parseUserLogonCredNode @ 0x1801EF9E0 (_parseUserLogonCredNode.c)
 *     _parseDataRoamingProviderListNode @ 0x1801EFFC0 (_parseDataRoamingProviderListNode.c)
 *     WwanProfileGenerateXml @ 0x1801F2A14 (WwanProfileGenerateXml.c)
 *     _parseSNSSAIs @ 0x1801F2CF0 (_parseSNSSAIs.c)
 *     _parseDNNSelections @ 0x1801F2E7C (_parseDNNSelections.c)
 *     ?_parseRouteSelectionDescriptors@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z @ 0x1801F3C60 (-_parseRouteSelectionDescriptors@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HK@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801C3EE4 (WPP_SF_.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall WwanMemAlloc(size_t Size)
{
  void *v2; // rax
  void *v3; // rbx

  v2 = operator new[](Size, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, Size);
  }
  else
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x400) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_d54486aa2d0f3f31e536b189775600e7_Traceguids);
    }
    SetLastError(8u);
  }
  return v3;
}
