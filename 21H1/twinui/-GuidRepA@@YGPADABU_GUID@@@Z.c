/*
 * XREFs of ?GuidRepA@@YGPADABU_GUID@@@Z @ 0x10369057
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UAGXPAUHWND__@@@Z @ 0x103691D0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UAGXPAUHWND__@@@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z @ 0x103786F5 (-OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z @ 0x10378931 (-OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z.c)
 *     ?RsiRepA@@YGPADABURUNNING_SHARE_INFO@@@Z @ 0x10379653 (-RsiRepA@@YGPADABURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfA@@YAJPADIPBDZZ @ 0x10287BAE (-StringCchPrintfA@@YAJPADIPBDZZ.c)
 */

char *__thiscall GuidRepA(unsigned __int16 *this)
{
  StringCchPrintfA(
    `GuidRepA'::`2'::sz,
    0x28u,
    "{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    *(_DWORD *)this,
    this[2],
    this[3],
    *((unsigned __int8 *)this + 8),
    *((unsigned __int8 *)this + 9),
    *((unsigned __int8 *)this + 10),
    *((unsigned __int8 *)this + 11),
    *((unsigned __int8 *)this + 12),
    *((unsigned __int8 *)this + 13),
    *((unsigned __int8 *)this + 14),
    *((unsigned __int8 *)this + 15));
  return `GuidRepA'::`2'::sz;
}
