/*
 * XREFs of _lambda_bb00f63c7949cc6dfd8cf746b9b1ed71_::operator() @ 0x6999AF49
 * Callers:
 *     ?_OnIdealImageUnavailable@CListViewHost@@AAEJPAUtagNMLVASYNCDRAWN@@@Z @ 0x699628EB (-_OnIdealImageUnavailable@CListViewHost@@AAEJPAUtagNMLVASYNCDRAWN@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AAEJABUtagPOINT@@ABU_GUID@@PAPAX@Z @ 0x6994DC84 (-GetImageManagerForPosition@CListViewHost@@AAEJABUtagPOINT@@ABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PAUtagPOINT@@@Z @ 0x699663A0 (-GetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PAUtagPOINT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall lambda_bb00f63c7949cc6dfd8cf746b9b1ed71_::operator()(_DWORD *this)
{
  _DWORD *v2; // eax
  int v3; // edx
  void *ItemPosition; // eax
  void *ImageManagerForPosition; // esi
  CListViewHost *v6; // esi
  int *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-38h]
  const char *v10; // [esp+4h] [ebp-34h]
  int v11; // [esp+8h] [ebp-30h]
  _DWORD v12[2]; // [esp+10h] [ebp-28h] BYREF
  _DWORD *v13; // [esp+18h] [ebp-20h]
  struct tagPOINT v14; // [esp+1Ch] [ebp-1Ch] BYREF
  void *v15[5]; // [esp+24h] [ebp-14h] BYREF

  v13 = this;
  v2 = (_DWORD *)this[1];
  v3 = *this;
  v12[1] = -1;
  v14.x = 0;
  v14.y = 0;
  v12[0] = *v2;
  ItemPosition = (void *)CListViewHost::GetItemPosition((CListViewHost *)(v3 + 36), (const struct tagLCITEM *)v12, &v14);
  ImageManagerForPosition = ItemPosition;
  if ( (int)ItemPosition >= 0 )
  {
    v15[0] = 0;
    v15[4] = 0;
    v6 = (CListViewHost *)*this;
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)v15);
    ImageManagerForPosition = (void *)CListViewHost::GetImageManagerForPosition(
                                        v6,
                                        &v14,
                                        &_GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                        (void **)v7);
    if ( (int)ImageManagerForPosition >= 0
      && (ImageManagerForPosition = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v15[0] + 68))(
                                              *(_DWORD *)(*(_DWORD *)v15[0] + 68),
                                              v15[0],
                                              *(_DWORD *)v13[1],
                                              *(_DWORD *)(*(_DWORD *)this[2] + 16),
                                              *(_DWORD *)this[3],
                                              *(_DWORD *)(*(_DWORD *)this[2] + 12),
                                              *(_DWORD *)this[2] + 36),
          (int)ImageManagerForPosition >= 0) )
    {
      ImageManagerForPosition = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        ImageManagerForPosition,
        v9,
        v10,
        v11);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      ItemPosition,
      v9,
      v10,
      v11);
  }
  return ImageManagerForPosition;
}
