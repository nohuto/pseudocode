/*
 * XREFs of ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x140043CE8
 * Callers:
 *     ??$begin_update_helper@$00@?$shared_data@$00$0A@$0A@@details@tip@@AEAA_NXZ @ 0x14003E810 (--$begin_update_helper@$00@-$shared_data@$00$0A@$0A@@details@tip@@AEAA_NXZ.c)
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXW4TestQueryOptions@@@Z @ 0x140043F90 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXXZ @ 0x140044304 (-end_update@-$shared_data@$00$0A@$0A@@details@tip@@AEAAXXZ.c)
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip@@IEAAXPEAU_GUID@@@Z @ 0x14004536C (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip@@IEAAXPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall tip::details::TestInfoDelete(LPVOID *this, struct TestInfo *a2)
{
  CoTaskMemFree(this[3]);
  this[3] = 0LL;
}
