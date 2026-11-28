/*
 * XREFs of ?v_WantsEvent@CRegisteredClient@@MAEHJ@Z @ 0x69940E10
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AAEXPAVCNotifyEvent@@@Z @ 0x699401CD (-_AddGlobalEvent@CChangeNotify@@AAEXPAVCNotifyEvent@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CRegisteredClient::v_WantsEvent(CRegisteredClient *this, int a2)
{
  if ( *((_DWORD *)this + 6) || !IsWindow(*((HWND *)this + 3)) || (a2 & *((_DWORD *)this + 2)) == 0 )
    return 0;
  if ( a2 >= 0 )
    return (*((_BYTE *)this + 60) & 2) != 0;
  return (*((_BYTE *)this + 60) & 1) != 0;
}
