/*
 * XREFs of ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802126A4
 * Callers:
 *     ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180213070 (-ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilter.c)
 *     ?ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180213300 (-ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFil.c)
 *     ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180213920 (-ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIF.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDC00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(__int128 *a1)
{
  int v1; // ebx
  const struct sz_wstring_view near *const *v2; // rsi
  unsigned __int64 i; // rdi
  __int128 v5; // xmm0
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0;
  v2 = &Microsoft::Diagnostics::Utils::ScriptFilter::k_stringTypeId;
  for ( i = 0LL; ; i += 16LL )
  {
    if ( i >= 0xB0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x81,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ScriptFilterUtils.h",
        (const char *)0x87C51046LL);
      JUMPOUT(0x18021273ALL);
    }
    v5 = *a1;
    *(_OWORD *)v8 = *(_OWORD *)v2;
    v7 = v5;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v8, (__int64 *)&v7) )
      break;
    ++v1;
    v2 += 2;
  }
  return (unsigned int)(v1 + 245);
}
