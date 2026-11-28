/*
 * XREFs of ??1cloud_store@wil@@QAE@XZ @ 0x10298ECC
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QAEJXZ @ 0x1029AE83 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QAEJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall wil::cloud_store::~cloud_store(wil::cloud_store *this)
{
  std::_Ref_count_base *v2; // ecx
  std::_Ref_count_base *v3; // ecx

  v2 = (std::_Ref_count_base *)*((_DWORD *)this + 4);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_DWORD *)this + 1);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
