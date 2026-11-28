/*
 * XREFs of ?SignalDone@CEventResult@@QAEXJ@Z @ 0x6996CDF1
 * Callers:
 *     ?_StopCollection@CDefView@@AAEXXZ @ 0x698FFC94 (-_StopCollection@CDefView@@AAEXXZ.c)
 *     ?_DestroyView@CDefView@@AAEJH@Z @ 0x69901063 (-_DestroyView@CDefView@@AAEJH@Z.c)
 *     ?_OnPrepareDone@CDefView@@AAEJJ@Z @ 0x6993158D (-_OnPrepareDone@CDefView@@AAEJJ@Z.c)
 *     ?AddItem@CEnumLock@@QAEJPAU_ITEMID_CHILD@@@Z @ 0x69C27CC8 (-AddItem@CEnumLock@@QAEJPAU_ITEMID_CHILD@@@Z.c)
 *     ?SetState@CEnumLock@@QAEXW4ENUM_STATE@@@Z @ 0x69C29B1B (-SetState@CEnumLock@@QAEXW4ENUM_STATE@@@Z.c)
 *     ?v_RunTask@CCheckLocationIndexedTask@@MAEXXZ @ 0x69CA7C60 (-v_RunTask@CCheckLocationIndexedTask@@MAEXXZ.c)
 *     ?v_RunTask@CCheckSaveLocationTask@@MAEXXZ @ 0x69CA7C80 (-v_RunTask@CCheckSaveLocationTask@@MAEXXZ.c)
 *     ?v_RunTask@CSaveLocationsTask@@MAEXXZ @ 0x69CA7CA0 (-v_RunTask@CSaveLocationsTask@@MAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CEventResult::SignalDone(CEventResult *this, int a2)
{
  void *v2; // [esp-4h] [ebp-4h]

  if ( !*((_DWORD *)this + 3)
    || !*((_DWORD *)this + 4) && _InterlockedIncrement((volatile signed __int32 *)this + 4) == 1 )
  {
    v2 = (void *)*((_DWORD *)this + 1);
    *((_DWORD *)this + 2) = a2;
    SetEvent(v2);
  }
}
