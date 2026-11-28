/*
 * XREFs of ??_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180238550
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001DB64 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::TimeTriggerInst *__fastcall Microsoft::Diagnostics::TimeTriggerInst::`vector deleting destructor'(
        Microsoft::Diagnostics::TimeTriggerInst *this,
        char a2)
{
  *((_QWORD *)this + 107) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((char **)this + 109);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x3D0);
  return this;
}
