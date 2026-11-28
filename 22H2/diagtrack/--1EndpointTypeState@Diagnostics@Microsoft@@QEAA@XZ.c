/*
 * XREFs of ??1EndpointTypeState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801615E4
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x180160344 (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x180062610 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$CBV12@@std@@QEA.c)
 */

void __fastcall Microsoft::Diagnostics::EndpointTypeState::~EndpointTypeState(char **this)
{
  std::_Ref_count_base *v2; // rcx

  std::wstring::_Tidy_deallocate(this + 19);
  std::wstring::_Tidy_deallocate(this + 13);
  std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>(this + 3);
  v2 = (std::_Ref_count_base *)this[2];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
