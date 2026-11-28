/*
 * XREFs of ??0cloud_store@wil@@AAE@$$QAV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@std@@W4PartitionKind@Cloud@Storage@Internal@Windows@@PBG@Z @ 0x102981A5
 * Callers:
 *     ??0cloud_store@wil@@QAE@W4PartitionKind@Cloud@Storage@Internal@Windows@@PBG1W4CloudStoreOptions@3456@@Z @ 0x10298211 (--0cloud_store@wil@@QAE@W4PartitionKind@Cloud@Storage@Internal@Windows@@PBG1W4CloudStoreOptions@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int *__thiscall wil::cloud_store::cloud_store(int *this, int *a2, int a3, int a4)
{
  int v5; // eax
  int v6; // ecx

  *this = 0;
  this[1] = 0;
  if ( this != a2 )
  {
    this[1] = a2[1];
    v5 = *a2;
    a2[1] = 0;
    v6 = *this;
    *this = v5;
    *a2 = v6;
  }
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[3] = 0;
  this[4] = 0;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
    ((void (__stdcall *)())wil::details::g_pfnFailFastInLoaderCallout)();
  return this;
}
