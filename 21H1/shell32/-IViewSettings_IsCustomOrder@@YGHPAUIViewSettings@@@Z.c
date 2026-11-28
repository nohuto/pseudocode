/*
 * XREFs of ?IViewSettings_IsCustomOrder@@YGHPAUIViewSettings@@@Z @ 0x6994752B
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UAGJK@Z @ 0x69951270 (-OnSettingsChanged@CDefView@@UAGJK@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UAGJK@Z @ 0x699518B0 (-OnSettingsChanged@CListViewHost@@UAGJK@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AAEHPAVCListViewHost@@@Z @ 0x69C5B83F (-_SyncOrder@CLegacyViewState@@AAEHPAVCListViewHost@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall IViewSettings_IsCustomOrder(void *this)
{
  int v1; // ebx
  unsigned int v3; // [esp+10h] [ebp-18h] BYREF
  void *v4[5]; // [esp+14h] [ebp-14h] BYREF

  v1 = 0;
  if ( this )
  {
    v4[0] = 0;
    v4[4] = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)this + 40))(
           *(_DWORD *)(*(_DWORD *)this + 40),
           this,
           &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           v4) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v4[0] + 12),
           v4[0],
           &v3) >= 0 )
    {
      LOBYTE(v1) = v3 == 0;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v4);
  }
  return v1;
}
