/*
 * XREFs of ?GetState@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B94790
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 *     ?GetTypeFromItem@@YGJPAUIShellItem@@PAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B948C0 (-GetTypeFromItem@@YGJPAUIShellItem@@PAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

int __stdcall CDiscImageMountVerb::GetState(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  const struct _GUID *v5; // [esp+0h] [ebp-28h]
  struct IShellItem *v6; // [esp+0h] [ebp-28h]
  void **v7; // [esp+4h] [ebp-24h]
  enum DISC_IMAGE_TYPE_FLAGS *v8; // [esp+4h] [ebp-24h]
  unsigned int v9[5]; // [esp+14h] [ebp-14h] BYREF

  v9[0] = 0;
  v9[4] = 0;
  if ( a2
    && IShellItemArray_GetItemAt(
         0,
         (int)a2,
         (struct IShellItemArray *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         v9,
         v5,
         v7) >= 0 )
  {
    GetTypeFromItem(v6, v8);
  }
  *a4 = 1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return 0;
}
