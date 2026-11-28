/*
 * XREFs of ?_NotifyCallbacksOfNotification@CChangeNotify@@AAEXJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x69AB4BB5
 * Callers:
 *     ?_FlushDelayNotifications@CChangeNotify@@AAEXXZ @ 0x69AB4AA6 (-_FlushDelayNotifications@CChangeNotify@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSinkAt@CEventSinkContainer@@QAEJHABU_GUID@@PAPAX@Z @ 0x69AB37F2 (-GetSinkAt@CEventSinkContainer@@QAEJHABU_GUID@@PAPAX@Z.c)
 */

void __thiscall CChangeNotify::_NotifyCallbacksOfNotification(
        CChangeNotify *this,
        unsigned int a2,
        unsigned int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        unsigned int a6)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi
  CEventSinkContainer *v8; // eax
  CEventSinkContainer *v9; // [esp+10h] [ebp-14h]
  void *v10; // [esp+1Ch] [ebp-8h] BYREF

  v6 = *((_DWORD *)this + 19);
  v7 = 0;
  if ( v6 )
  {
    v8 = (CChangeNotify *)((char *)this + 72);
    v9 = (CChangeNotify *)((char *)this + 72);
    do
    {
      if ( CEventSinkContainer::GetSinkAt(v8, v7, (const struct _GUID *)&v10, &v10) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *, unsigned int))(*(_DWORD *)v10 + 12))(
          *(_DWORD *)(*(_DWORD *)v10 + 12),
          v10,
          a2,
          a3,
          a4,
          a5,
          a6);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
      v8 = v9;
      ++v7;
    }
    while ( v7 < v6 );
  }
}
