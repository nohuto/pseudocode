/*
 * XREFs of ??1shared_cloud_store_state@details@wil@@QAE@XZ @ 0x10298F26
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@EAEXXZ @ 0x1029D120 (-_Destroy@-$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@EAEXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 */

void __usercall wil::details::shared_cloud_store_state::~shared_cloud_store_state(
        wil::details::shared_cloud_store_state *this@<ecx>,
        int a2@<ebx>)
{
  int v3; // ecx
  int v4; // ecx

  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)this + 10);
  std::wstring::_Tidy((void **)this + 3, a2, 1, 0);
  v3 = *((_DWORD *)this + 2);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), *((_DWORD *)this + 2));
  v4 = *((_DWORD *)this + 1);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), *((_DWORD *)this + 1));
}
