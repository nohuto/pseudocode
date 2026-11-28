/*
 * XREFs of ?ParseFromXml@FilterOperator@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802137E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020AE90 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18020C07C (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterOperator::ParseFromXml(
        Microsoft::Diagnostics::IFilterNode *this,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3)
{
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v4 = Microsoft::Diagnostics::ScriptFilterParser::ParseXML(a2, a3);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x163,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
                           v5);
  }
  v6 = v4;
  if ( v4 >= 0 )
  {
    if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 4) <= 2 )
    {
      Microsoft::Diagnostics::IFilterNode::CacheHash(this, 0LL);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x160,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52445LL);
      return 2277844037LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
}
