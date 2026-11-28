/*
 * XREFs of ?_StopPositionChangingTimer@NotesManager@@AAEXXZ @ 0x102FAECF
 * Callers:
 *     ?_HandlePositionChangingTimerReturn@NotesManager@@AAEXXZ @ 0x102F4D3E (-_HandlePositionChangingTimerReturn@NotesManager@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall NotesManager::_StopPositionChangingTimer(NotesManager *this)
{
  if ( _InterlockedOr8((volatile signed __int8 *)this + 117, 0) )
  {
    if ( *((_DWORD *)this + 36) )
    {
      *((_BYTE *)this + 117) = 0;
      SetThreadpoolTimer(*((PTP_TIMER *)this + 36), 0, 0, 0);
    }
  }
}
