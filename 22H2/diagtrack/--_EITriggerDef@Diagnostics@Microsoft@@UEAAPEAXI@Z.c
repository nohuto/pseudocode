/*
 * XREFs of ??_EITriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18015AF20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

char **__fastcall Microsoft::Diagnostics::ITriggerDef::`vector deleting destructor'(char **this, char a2)
{
  *this = (char *)&Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate(this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
