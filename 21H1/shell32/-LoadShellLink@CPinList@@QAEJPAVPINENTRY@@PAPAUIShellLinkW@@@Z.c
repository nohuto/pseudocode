/*
 * XREFs of ?LoadShellLink@CPinList@@QAEJPAVPINENTRY@@PAPAUIShellLinkW@@@Z @ 0x69C39D94
 * Callers:
 *     ?Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z @ 0x69C3A5A0 (-Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CPinList::LoadShellLink(CPinList *this, struct PINENTRY *a2, struct IShellLinkW **a3)
{
  _DWORD *v4; // ebx
  HRESULT v5; // edi
  LPVOID ppv; // [esp+18h] [ebp-8h] BYREF

  v4 = (_DWORD *)((char *)a2 + 4);
  if ( *((_DWORD *)a2 + 1) )
  {
    v5 = 0;
  }
  else if ( *((_DWORD *)a2 + 4) )
  {
    v5 = CoCreateInstance(&CLSID_ShellLink, 0, 3u, &_GUID_00000109_0000_0000_c000_000000000046, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 1) + 20))(
             *(_DWORD *)(**((_DWORD **)this + 1) + 20),
             *((_DWORD *)this + 1),
             *((_DWORD *)a2 + 2),
             *((_DWORD *)a2 + 3),
             0,
             0);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 20))(
               *(_DWORD *)(*(_DWORD *)ppv + 20),
               ppv,
               *((_DWORD *)this + 1));
        if ( v5 >= 0 )
          v5 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, _DWORD *))ppv)(
                 **(_DWORD **)ppv,
                 ppv,
                 &_GUID_000214f9_0000_0000_c000_000000000046,
                 v4);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  else
  {
    v5 = -2147467259;
  }
  *a3 = (struct IShellLinkW *)*v4;
  if ( v5 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v4 + 4))(*(_DWORD *)(*(_DWORD *)*v4 + 4), *v4);
    return 0;
  }
  return v5;
}
