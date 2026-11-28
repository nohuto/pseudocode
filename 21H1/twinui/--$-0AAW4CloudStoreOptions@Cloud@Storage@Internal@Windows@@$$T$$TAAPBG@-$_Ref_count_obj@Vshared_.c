/*
 * XREFs of ??$?0AAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAAPBG@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QAE@AAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QA$$T1AAPBG@Z @ 0x10293558
 * Callers:
 *     ??0cloud_store@wil@@QAE@W4PartitionKind@Cloud@Storage@Internal@Windows@@PBG1W4CloudStoreOptions@3456@@Z @ 0x10298211 (--0cloud_store@wil@@QAE@W4PartitionKind@Cloud@Storage@Internal@Windows@@PBG1W4CloudStoreOptions@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0shared_cloud_store_state@details@wil@@QAE@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PAUIUser@System@7@PAUIWebAccount@Credentials@Security@7@PBG@Z @ 0x1029829E (--0shared_cloud_store_state@details@wil@@QAE@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@.c)
 */

_DWORD *__thiscall std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Ref_count_obj<wil::details::shared_cloud_store_state>(
        _DWORD *this,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5)
{
  this[1] = 1;
  this[2] = 1;
  *this = &std::_Ref_count_obj<wil::details::shared_cloud_store_state>::`vftable';
  wil::details::shared_cloud_store_state::shared_cloud_store_state(this + 3, *a2, *a3, *a4, *a5);
  return this;
}
