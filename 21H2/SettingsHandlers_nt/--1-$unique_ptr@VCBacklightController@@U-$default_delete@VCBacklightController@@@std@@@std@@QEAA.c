/*
 * XREFs of ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ @ 0x180194E60
 * Callers:
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$4 @ 0x18023F3BD (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolList--_ea_18023F3BD.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<CBacklightController>::~unique_ptr<CBacklightController>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
