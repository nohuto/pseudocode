/*
 * XREFs of ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAE@XZ @ 0x103F7F88
 * Callers:
 *     ?get@?$static_lazy@VScalingCompatLogging@@@details@wil@@QAEPAVScalingCompatLogging@@P6AXXZ@Z @ 0x103F825E (-get@-$static_lazy@VScalingCompatLogging@@@details@wil@@QAEPAVScalingCompatLogging@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAEPAVCoCreateInstanceAsSystemLogging@@P6AXXZ@Z @ 0x1040821A (-get@-$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAEPAVCoCreateInstanceAsSyste.c)
 * Callees:
 *     _TraceLoggingRegisterEx_EventRegister_EventSetInformation@12 @ 0x100A9116 (_TraceLoggingRegisterEx_EventRegister_EventSetInformation@12.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _InitOnceComplete@12 @ 0x10126BD6 (_InitOnceComplete@12.c)
 */

BOOL __thiscall wil::details::static_lazy<CoCreateInstanceAsSystemLogging>::Completer::~Completer(LPINIT_ONCE *this)
{
  DWORD v2; // edx
  LPINIT_ONCE v3; // edi
  _RTL_RUN_ONCE v4; // eax
  char *Ptr; // [esp-Ch] [ebp-10h]

  v2 = (DWORD)this[1];
  if ( !v2 )
  {
    v3 = *this;
    Ptr = (char *)(*this)[5].Ptr;
    v3[2].Ptr = Ptr;
    LOBYTE(v3[3].Ptr) = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(Ptr, (int)Ptr);
    v4.Ptr = v3[1].Ptr;
    v3[4].Ptr = (PVOID)1;
    (*((void (__thiscall **)(LPINIT_ONCE))v4.Ptr + 1))(v3 + 1);
    v2 = (DWORD)this[1];
  }
  return InitOnceComplete(*this, v2, &(*this)[1]);
}
