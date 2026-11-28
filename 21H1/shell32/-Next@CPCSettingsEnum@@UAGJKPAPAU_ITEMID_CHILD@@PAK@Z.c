/*
 * XREFs of ?Next@CPCSettingsEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69AA8920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AAEJW4IndexOption@1@I@Z @ 0x69AA977F (-_EnsureIndexBase@CPCSettingsEnum@@AAEJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AAEJIPAPAUIItem@@@Z @ 0x69AA9BAA (-_GetCurrentItem@CPCSettingsEnum@@AAEJIPAPAUIItem@@@Z.c)
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SGJPAUIItem@@PAPAU_ITEMID_CHILD@@@Z @ 0x69AAAE20 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SGJPAUIItem@@PAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CPCSettingsEnum::Next(
        CPCSettingsEnum *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  signed int CurrentItem; // edi
  int v5; // eax
  struct IItem *v7; // [esp+0h] [ebp-30h]
  unsigned int v8; // [esp+0h] [ebp-30h]
  struct _ITEMID_CHILD **v9; // [esp+4h] [ebp-2Ch]
  unsigned int *v10; // [esp+4h] [ebp-2Ch]
  struct IItem *v11[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return -2147024809;
  *a3 = 0;
  v5 = CPCSettingsEnum::_EnsureIndexBase(this, 1, *((_DWORD *)this + 14));
  CurrentItem = v5;
  if ( v5 == -2147024809 )
    return 1;
  if ( !v5 )
  {
    v11[0] = 0;
    v12 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v11);
    CurrentItem = CPCSettingsEnum::_GetCurrentItem(this, *((_DWORD *)this + 14), v11);
    if ( CurrentItem >= 0 )
    {
      LOBYTE(v12) = 1;
      CurrentItem = CPCSettingsFolder::s_CreatePCSettingsPidl(v7, v9);
      if ( CurrentItem >= 0 )
      {
        if ( a4 )
          *a4 = 1;
        CurrentItem = SizeTAdd(1, *((_DWORD *)this + 14), (int *)this + 14, v8, v10);
        if ( CurrentItem >= 0 )
          *a3 = 0;
      }
      LOBYTE(v12) = 2;
      CoTaskMemFree(0);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v11);
  }
  return CurrentItem;
}
