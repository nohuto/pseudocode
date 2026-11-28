/*
 * XREFs of ?Invoke@CPinnedList@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C39820
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_TogglePinned@CPinnedList@@IAEJW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3BD4C (-_TogglePinned@CPinnedList@@IAEJW4PINNEDLISTMODIFYCALLER@@@Z.c)
 */

int __stdcall CPinnedList::Invoke(CPinnedList *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v3; // edi
  void *v5; // [esp+10h] [ebp-8h] BYREF

  v5 = this;
  v3 = 0;
  if ( (*(int (__thiscall **)(char *, _DWORD))(*((_DWORD *)this - 5) + 96))((char *)this - 20, 0) )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, struct IShellItemArray *, int, void **))(*(_DWORD *)v5 + 28))(
           *(_DWORD *)(*(_DWORD *)v5 + 28),
           v5,
           a2,
           1,
           &v5);
    if ( v3 >= 0 )
      return CPinnedList::_TogglePinned((char *)this - 20, 10);
  }
  return v3;
}
