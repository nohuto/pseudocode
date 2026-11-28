/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap__ @ 0x180010680
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap__()
{
  __int64 v0; // rax

  v0 = std::_Allocate<16,std::_Default_allocate_traits,0>(96LL);
  *(_QWORD *)v0 = v0;
  *(_QWORD *)(v0 + 8) = v0;
  *(_QWORD *)(v0 + 16) = v0;
  *(_WORD *)(v0 + 24) = 257;
  Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap = v0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap__);
}
