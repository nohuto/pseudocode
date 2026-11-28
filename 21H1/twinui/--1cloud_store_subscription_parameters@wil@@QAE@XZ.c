/*
 * XREFs of ??1cloud_store_subscription_parameters@wil@@QAE@XZ @ 0x10298F19
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QAEJXZ @ 0x1029AE83 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QAEJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 */

void __usercall wil::cloud_store_subscription_parameters::~cloud_store_subscription_parameters(
        void **this@<ecx>,
        int a2@<ebx>)
{
  std::string::_Tidy(this + 4, a2, 1, 0);
}
