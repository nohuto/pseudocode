/*
 * XREFs of ?OnExperienceReady@CXHHostAppManagerBase@@UAGJXZ @ 0x103F6320
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CXHHostAppManagerBase::OnExperienceReady(IUnknown **this)
{
  void *v1; // eax
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  CoAllowSetForegroundWindow(this[9], 0);
  v1 = (void *)((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))this[9]->__vftable[1].Release)(
                 this[9]->__vftable[1].Release,
                 this[9]);
  if ( (int)v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      v1,
      v5,
      v6,
      v7);
  v2 = (void *)((int (__thiscall *)(char *))(*(this - 6))[6].__vftable)((char *)this - 24);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    420,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v2,
    v5,
    v6,
    v7);
  return v3;
}
