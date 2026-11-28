/*
 * XREFs of ??1_AutoDeleteChore@Custom@@QAE@XZ @ 0x1013850E
 * Callers:
 *     ??0BroadcastDVRComponent@@QAE@XZ @ 0x100F075C (--0BroadcastDVRComponent@@QAE@XZ.c)
 *     Custom::_RunChoreBridge @ 0x1013BB50 (Custom--_RunChoreBridge.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall Custom::_AutoDeleteChore::~_AutoDeleteChore(Custom::_AutoDeleteChore *this)
{
  if ( *(_DWORD *)this )
    (***(void (__thiscall ****)(_DWORD, int))this)(*(_DWORD *)this, 1);
}
