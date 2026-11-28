/*
 * XREFs of ?GetItemPositionInCollection@CListViewHost@@AAEJPAUIObjectCollection@@HPAUtagPOINT@@@Z @ 0x69C0207F
 * Callers:
 *     _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474 (_lambda_064691d2266029e49aca25a23bd456af_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PAUtagPOINT@@@Z @ 0x699663A0 (-GetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PAUtagPOINT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall CListViewHost::GetItemPositionInCollection(
        CListViewHost *this,
        struct IObjectCollection *a2,
        int a3,
        struct tagPOINT *a4)
{
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // esi
  void *ItemPosition; // esi
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  _DWORD v10[2]; // [esp+10h] [ebp-20h] BYREF
  CListViewHost *v11; // [esp+18h] [ebp-18h]
  int v12[5]; // [esp+1Ch] [ebp-14h] BYREF

  v11 = this;
  v12[0] = 0;
  a4->x = 0;
  a4->y = 0;
  v12[4] = 0;
  GetAt = a2->lpVtbl->GetAt;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v12);
  ItemPosition = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT, const IID *const, void **), struct IObjectCollection *, _DWORD, GUID *, int *))GetAt)(
                           GetAt,
                           a2,
                           0,
                           &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                           v12);
  if ( (int)ItemPosition >= 0
    && (v10[1] = -1,
        v10[0] = v12[0],
        ItemPosition = (void *)CListViewHost::GetItemPosition(
                                 (CListViewHost *)((char *)v11 + 36),
                                 (const struct tagLCITEM *)v10,
                                 a4),
        (int)ItemPosition >= 0) )
  {
    ItemPosition = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      ItemPosition,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v12);
  return ItemPosition;
}
