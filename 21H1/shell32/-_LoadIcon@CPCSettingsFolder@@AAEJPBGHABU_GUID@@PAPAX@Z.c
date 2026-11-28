/*
 * XREFs of ?_LoadIcon@CPCSettingsFolder@@AAEJPBGHABU_GUID@@PAPAX@Z @ 0x69AAA73C
 * Callers:
 *     ?_GetItemIcon@CPCSettingsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69AAA014 (-_GetItemIcon@CPCSettingsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateDefaultExtractIcon@8 @ 0x69955A60 (_SHCreateDefaultExtractIcon@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CPCSettingsFolder::_LoadIcon(
        CPCSettingsFolder *this,
        const unsigned __int16 *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT Icon; // esi
  void *ppv[5]; // [esp+14h] [ebp-14h] BYREF

  ppv[0] = 0;
  *a5 = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Icon = SHCreateDefaultExtractIcon(&_GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, ppv);
  if ( Icon >= 0 )
  {
    Icon = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppv[0] + 12))(
             *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
             ppv[0],
             4);
    if ( Icon >= 0 )
    {
      Icon = (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, int))(*(_DWORD *)ppv[0] + 20))(
               *(_DWORD *)(*(_DWORD *)ppv[0] + 20),
               ppv[0],
               a2,
               a3);
      if ( Icon >= 0 )
        Icon = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))ppv[0])(
                 **(_DWORD **)ppv[0],
                 ppv[0],
                 a4,
                 a5);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Icon;
}
