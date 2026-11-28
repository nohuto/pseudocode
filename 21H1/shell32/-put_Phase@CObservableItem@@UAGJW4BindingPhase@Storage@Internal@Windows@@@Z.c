/*
 * XREFs of ?put_Phase@CObservableItem@@UAGJW4BindingPhase@Storage@Internal@Windows@@@Z @ 0x69BCEC20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CObservableItem::put_Phase(int a1, unsigned int a2)
{
  void *v3[5]; // [esp+10h] [ebp-14h] BYREF

  v3[0] = 0;
  *(_DWORD *)(a1 + 108) = a2;
  v3[4] = 0;
  if ( *(_DWORD *)(a1 + 60) )
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v3);
    if ( (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(a1 + 60))(
           ***(_DWORD ***)(a1 + 60),
           *(_DWORD *)(a1 + 60),
           &_GUID_a62e9400_989f_45bd_99b5_81aa07e40f24,
           v3) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v3[0] + 28))(
        *(_DWORD *)(*(_DWORD *)v3[0] + 28),
        v3[0],
        a2);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v3);
  return 0;
}
