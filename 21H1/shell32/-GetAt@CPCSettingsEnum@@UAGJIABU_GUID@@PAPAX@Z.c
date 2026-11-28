/*
 * XREFs of ?GetAt@CPCSettingsEnum@@UAGJIABU_GUID@@PAPAX@Z @ 0x69AA7E80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AAEJW4IndexOption@1@I@Z @ 0x69AA977F (-_EnsureIndexBase@CPCSettingsEnum@@AAEJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AAEJIPAPAUIItem@@@Z @ 0x69AA9BAA (-_GetCurrentItem@CPCSettingsEnum@@AAEJIPAPAUIItem@@@Z.c)
 */

int __stdcall CPCSettingsEnum::GetAt(CPCSettingsEnum *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  int CurrentItem; // esi
  struct IItem *v6[5]; // [esp+14h] [ebp-14h] BYREF

  *a4 = 0;
  CurrentItem = CPCSettingsEnum::_EnsureIndexBase((char *)this - 8, 1, a2);
  if ( CurrentItem >= 0 )
  {
    v6[0] = 0;
    v6[4] = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v6);
    CurrentItem = CPCSettingsEnum::_GetCurrentItem((CPCSettingsEnum *)((char *)this - 8), a2, v6);
    if ( CurrentItem >= 0 )
      CurrentItem = (*(int (__thiscall **)(_DWORD, struct IItem *, int *, const struct _GUID *, void **))(*(_DWORD *)v6[0] + 36))(
                      *(_DWORD *)(*(_DWORD *)v6[0] + 36),
                      v6[0],
                      dword_6987FD3C,
                      a3,
                      a4);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v6);
  }
  return CurrentItem;
}
