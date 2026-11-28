/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@EAEXXZ @ 0x1029D120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __usercall std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Destroy(int a1@<ecx>, int a2@<ebx>)
{
  wil::details::shared_cloud_store_state::~shared_cloud_store_state(
    (wil::details::shared_cloud_store_state *)(a1 + 12),
    a2);
}
