/*
 * XREFs of ?CheckForDuplicateItem@CAutoDestItemsList@@QAEJPAUIShellItem@@@Z @ 0x69C72FE0
 * Callers:
 *     ?_AddDestinationList@CAutoDestItemsList@@IAEJPAUIAutomaticDestinationList@@W4DESTLISTTYPE@@ABV?$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wistd@@@Z @ 0x69C74398 (-_AddDestinationList@CAutoDestItemsList@@IAEJPAUIAutomaticDestinationList@@W4DESTLISTTYPE@@ABV-$.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CAutoDestItemsList::CheckForDuplicateItem(CAutoDestItemsList *this, struct IShellItem *a2)
{
  CAutoDestItemsList *v2; // edi
  int v3; // ebx
  unsigned int i; // eax
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, unsigned int, GUID *, void **); // edi
  int v8; // [esp-8h] [ebp-40h]
  unsigned int v10; // [esp+18h] [ebp-20h]
  int v11; // [esp+1Ch] [ebp-1Ch] BYREF
  unsigned int v12; // [esp+20h] [ebp-18h] BYREF
  void *v13[4]; // [esp+24h] [ebp-14h] BYREF
  int v14; // [esp+34h] [ebp-4h]

  v2 = this;
  v8 = *((_DWORD *)this + 2);
  v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v8 + 12))(
         *(_DWORD *)(*(_DWORD *)v8 + 12),
         v8,
         &v12);
  for ( i = 0; ; i = v10 + 1 )
  {
    v10 = i;
    if ( v3 < 0 || i >= v12 )
      break;
    v13[0] = 0;
    v14 = 0;
    v5 = *((_DWORD *)v2 + 2);
    v6 = *(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, void **))(*(_DWORD *)v5 + 16);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v13);
    if ( v6(v6, v5, v10, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v13) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, struct IShellItem *, int, int *))(*(_DWORD *)v13[0] + 28))(
           *(_DWORD *)(*(_DWORD *)v13[0] + 28),
           v13[0],
           a2,
           805306368,
           &v11) >= 0 )
    {
      v3 = v11 != 0 ? 0 : -2147467259;
    }
    v14 = -1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v13);
    v2 = this;
  }
  return v3;
}
