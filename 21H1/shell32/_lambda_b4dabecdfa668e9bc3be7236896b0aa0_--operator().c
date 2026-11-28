/*
 * XREFs of _lambda_b4dabecdfa668e9bc3be7236896b0aa0_::operator() @ 0x6999AE62
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x6992D4A0 (-_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?GetItemPosition@CListViewHost@@UAGJHPAUtagPOINT@@@Z @ 0x6992DDF0 (-GetItemPosition@CListViewHost@@UAGJHPAUtagPOINT@@@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AAEJABUtagPOINT@@ABU_GUID@@PAPAX@Z @ 0x6994DC84 (-GetImageManagerForPosition@CListViewHost@@AAEJABUtagPOINT@@ABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall lambda_b4dabecdfa668e9bc3be7236896b0aa0_::operator()(CListViewHost **this)
{
  CListViewHost *v2; // edx
  unsigned int *v3; // eax
  void *ItemPosition; // eax
  void *v5; // edi
  int v6; // esi
  CListViewHost *v8; // esi
  int *v9; // eax
  void *ImageManagerForPosition; // eax
  int v11; // edi
  void *v12; // eax
  unsigned int v13; // [esp+0h] [ebp-30h]
  const char *v14; // [esp+4h] [ebp-2Ch]
  int v15; // [esp+8h] [ebp-28h]
  struct tagPOINT v16; // [esp+10h] [ebp-20h] BYREF
  void *v17[6]; // [esp+18h] [ebp-18h] BYREF

  v2 = *this;
  v3 = (unsigned int *)this[1];
  v16.x = 0;
  v16.y = 0;
  ItemPosition = (void *)CListViewHost::GetItemPosition((unsigned int **)v2 + 2, *v3, &v16);
  v5 = ItemPosition;
  if ( (int)ItemPosition >= 0 )
  {
    v17[0] = 0;
    v17[5] = 0;
    v8 = *this;
    v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)v17);
    ImageManagerForPosition = (void *)CListViewHost::GetImageManagerForPosition(
                                        v8,
                                        &v16,
                                        &_GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                                        (void **)v9);
    v11 = (int)ImageManagerForPosition;
    if ( (int)ImageManagerForPosition >= 0 )
    {
      v12 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD, CListViewHost *))(*(_DWORD *)v17[0] + 12))(
                      *(_DWORD *)(*(_DWORD *)v17[0] + 12),
                      v17[0],
                      *(_DWORD *)this[2],
                      this[3]);
      v6 = (int)v12;
      if ( (int)v12 >= 0 )
        v6 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
          v12,
          v13,
          v14,
          v15);
    }
    else
    {
      v6 = -2147024875;
      if ( ImageManagerForPosition != (void *)-2147024875 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
          ImageManagerForPosition,
          v13,
          v14,
          v15);
        v6 = v11;
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
  }
  else
  {
    v6 = -2147024875;
    if ( ItemPosition != (void *)-2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        ItemPosition,
        v13,
        v14,
        v15);
      return (int)v5;
    }
  }
  return v6;
}
