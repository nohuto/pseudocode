/*
 * XREFs of Microsoft::Diagnostics::_dynamic_initializer_for__k_actionOutputEnvironmentVarString__ @ 0x180011420
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

int Microsoft::Diagnostics::_dynamic_initializer_for__k_actionOutputEnvironmentVarString__()
{
  std::wstring::wstring(&unk_180394308, L"%diagtrack_action_output%");
  return atexit((void (__cdecl *)())Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_actionOutputEnvironmentVarString__);
}
