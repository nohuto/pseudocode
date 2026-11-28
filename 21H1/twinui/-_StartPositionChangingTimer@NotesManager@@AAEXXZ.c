/*
 * XREFs of ?_StartPositionChangingTimer@NotesManager@@AAEXXZ @ 0x102FA0D8
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z @ 0x102E3CA0 (-OnPositionChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall NotesManager::_StartPositionChangingTimer(NotesManager *this)
{
  _BYTE *v1; // esi
  _TP_TIMER *v2; // eax
  _FILETIME pftDueTime; // [esp+8h] [ebp-8h] BYREF

  v1 = (char *)this + 117;
  if ( !_InterlockedOr8((volatile signed __int8 *)this + 117, 0) )
  {
    v2 = (_TP_TIMER *)*((_DWORD *)this + 36);
    if ( v2 )
    {
      pftDueTime.dwHighDateTime = -1;
      pftDueTime.dwLowDateTime = -5000000;
      SetThreadpoolTimer(v2, &pftDueTime, 0x1F4u, 0);
      *v1 = 1;
    }
  }
}
