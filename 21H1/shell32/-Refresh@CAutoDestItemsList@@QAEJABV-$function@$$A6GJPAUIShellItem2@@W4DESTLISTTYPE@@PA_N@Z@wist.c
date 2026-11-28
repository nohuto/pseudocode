/*
 * XREFs of ?Refresh@CAutoDestItemsList@@QAEJABV?$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wistd@@@Z @ 0x69C7408D
 * Callers:
 *     ?Refresh@CAutoDestItemsList@@QAEJXZ @ 0x69C7416A (-Refresh@CAutoDestItemsList@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetInitializedDestinationList@@YGJW4DestListItemType@@PAPAUIAutomaticDestinationList@@PAUIStream@@@Z @ 0x69BF4E5D (-GetInitializedDestinationList@@YGJW4DestListItemType@@PAPAUIAutomaticDestinationList@@PAUIStrea.c)
 *     ?_AddDestinationList@CAutoDestItemsList@@IAEJPAUIAutomaticDestinationList@@W4DESTLISTTYPE@@ABV?$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wistd@@@Z @ 0x69C74398 (-_AddDestinationList@CAutoDestItemsList@@IAEJPAUIAutomaticDestinationList@@W4DESTLISTTYPE@@ABV-$.c)
 */

HRESULT __thiscall CAutoDestItemsList::Refresh(int *this, int a2)
{
  HRESULT InitializedDestinationList; // ebx
  int v4; // ecx
  HRESULT v5; // eax
  int (__thiscall *v6)(_DWORD, int, int *); // ecx
  int v8[5]; // [esp+14h] [ebp-14h] BYREF

  InitializedDestinationList = (*(int (__thiscall **)(int *))*this)(this);
  if ( InitializedDestinationList >= 0 )
  {
    (*(void (__thiscall **)(int *))(*this + 4))(this);
    v8[0] = 0;
    v8[4] = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v8);
    InitializedDestinationList = GetInitializedDestinationList(this[3], v8, v4);
    if ( InitializedDestinationList < 0 )
      goto LABEL_11;
    if ( this[3] == 1 )
    {
      v5 = CAutoDestItemsList::_AddDestinationList(v8[0], 1u, a2);
    }
    else
    {
      if ( this[3] )
        goto LABEL_10;
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(v8[0], 0, a2);
      if ( InitializedDestinationList < 0 )
        goto LABEL_11;
      v6 = *(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)this[2] + 12);
      InitializedDestinationList = v6(v6, this[2], this + 1);
      if ( InitializedDestinationList < 0 )
        goto LABEL_11;
      v5 = CAutoDestItemsList::_AddDestinationList(v8[0], 2u, a2);
    }
    InitializedDestinationList = v5;
LABEL_10:
    if ( InitializedDestinationList >= 0 )
    {
LABEL_12:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v8);
      return InitializedDestinationList;
    }
LABEL_11:
    (*(void (__thiscall **)(int *))(*this + 4))(this);
    goto LABEL_12;
  }
  return InitializedDestinationList;
}
