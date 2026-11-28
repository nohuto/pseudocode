/*
 * XREFs of ?_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AAEXXZ @ 0x69946707
 * Callers:
 *     ?_DeregisterClientByID@CChangeNotify@@AAEHIKK@Z @ 0x69946552 (-_DeregisterClientByID@CChangeNotify@@AAEHIKK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSinkAt@CEventSinkContainer@@QAEJHABU_GUID@@PAPAX@Z @ 0x69AB37F2 (-GetSinkAt@CEventSinkContainer@@QAEJHABU_GUID@@PAPAX@Z.c)
 */

void __thiscall CChangeNotify::_NotifyCallbacksOfRegisteredClientsChange(CChangeNotify *this)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  CEventSinkContainer *v3; // eax
  CEventSinkContainer *v4; // [esp+Ch] [ebp-Ch]
  void *v5; // [esp+10h] [ebp-8h] BYREF

  v1 = *((_DWORD *)this + 19);
  v2 = 0;
  if ( v1 )
  {
    v3 = (CChangeNotify *)((char *)this + 72);
    v4 = (CChangeNotify *)((char *)this + 72);
    do
    {
      if ( CEventSinkContainer::GetSinkAt(v3, v2, (const struct _GUID *)&v5, &v5) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 16))(*(_DWORD *)(*(_DWORD *)v5 + 16), v5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      }
      v3 = v4;
      ++v2;
    }
    while ( v2 < v1 );
  }
}
