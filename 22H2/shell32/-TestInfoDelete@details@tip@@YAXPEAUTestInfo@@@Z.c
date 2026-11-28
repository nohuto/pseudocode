/*
 * XREFs of ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x180140744
 * Callers:
 *     ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip@@AEAAXW4TestQueryOptions@@@Z @ 0x180143D1C (-complete_helper@-$shared_data@$0A@$0A@$00@details@tip@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?end_update@?$shared_data@$0A@$0A@$00@details@tip@@AEAAXXZ @ 0x180143F48 (-end_update@-$shared_data@$0A@$0A@$00@details@tip@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall tip::details::TestInfoDelete(LPVOID *this, struct TestInfo *a2)
{
  CoTaskMemFree(this[3]);
  this[3] = 0LL;
}
