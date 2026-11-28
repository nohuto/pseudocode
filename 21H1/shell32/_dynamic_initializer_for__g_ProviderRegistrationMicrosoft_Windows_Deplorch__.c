/*
 * XREFs of _dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__ @ 0x698A49A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0AutoProviderRegistrar@@QAE@P6GXXZ0@Z @ 0x6997B743 (--0AutoProviderRegistrar@@QAE@P6GXXZ0@Z.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int __thiscall dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__(AutoProviderRegistrar *this)
{
  AutoProviderRegistrar::AutoProviderRegistrar(this, (void (__stdcall *)())this, (void (__stdcall *)())this);
  return atexit(dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__);
}
