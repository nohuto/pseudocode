/*
 * XREFs of ?InvalidateTryHarder@CListViewHost@@UAGJXZ @ 0x69927560
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AAEJXZ @ 0x699461AF (-_OnItemCountChanged@CDefView@@AAEJXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AAEJXZ @ 0x6994B2CA (-_OnCollectionCreated@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z @ 0x6992AEB8 (-SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z.c)
 *     ?OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AFC0 (-OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??1BatchPositionChangesHelper@@QAE@XZ @ 0x6992B145 (--1BatchPositionChangesHelper@@QAE@XZ.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_InitLVFooter@CListViewHost@@AAEJPAUIListViewFooter@@@Z @ 0x69C051AA (-_InitLVFooter@CListViewHost@@AAEJPAUIListViewFooter@@@Z.c)
 *     ?_ShowTryHarder@CListViewHost@@AAEJPAUIListViewFooter@@PAUIObjectCollection@@I@Z @ 0x69C0600E (-_ShowTryHarder@CListViewHost@@AAEJPAUIListViewFooter@@PAUIObjectCollection@@I@Z.c)
 */

void *__stdcall CListViewHost::InvalidateTryHarder(CListViewHost *this)
{
  int (__thiscall ***v1)(_DWORD, _DWORD, GUID *, struct IListViewFooter **); // esi
  int (__thiscall *v2)(_DWORD, _DWORD, GUID *, struct IListViewFooter **); // edi
  int v3; // ecx
  void *inited; // esi
  CListViewHost *v5; // edi
  void *Host; // eax
  CDefView *v7; // esi
  int (*v8)(CDefView *__hidden, const struct _GUID *, void **); // ebx
  int TryHarderArray; // eax
  unsigned int v11; // [esp+0h] [ebp-4Ch]
  const char *v12; // [esp+4h] [ebp-48h]
  int v13; // [esp+8h] [ebp-44h]
  __int16 v14; // [esp+10h] [ebp-3Ch] BYREF
  int v15; // [esp+14h] [ebp-38h]
  unsigned int v16; // [esp+18h] [ebp-34h] BYREF
  struct IListControlHost *v17; // [esp+1Ch] [ebp-30h] BYREF
  struct IListViewFooter *v18; // [esp+20h] [ebp-2Ch] BYREF
  struct IObjectCollection *v19; // [esp+24h] [ebp-28h] BYREF
  _BYTE v20[32]; // [esp+28h] [ebp-24h] BYREF
  int v21; // [esp+48h] [ebp-4h]

  v14 = 0;
  v15 = 0;
  v21 = 0;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v14,
    this != (CListViewHost *)36 ? (CListViewHost *)((char *)this + 32) : 0,
    0);
  v21 = 2;
  v18 = 0;
  v1 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, struct IListViewFooter **))*((_DWORD *)this + 119);
  v2 = **v1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
  inited = (void *)v2(v2, v1, &_GUID_f0034da8_8a22_4151_8f16_2eba76565bcc, &v18);
  if ( (int)inited < 0 )
    goto LABEL_12;
  if ( Microsoft_Windows_Shell_CoreEnableBits < 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTraceId_TryHarder_Draw_All_Start,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  inited = (void *)(*(int (__thiscall **)(_DWORD, struct IListViewFooter *))(*(_DWORD *)v18 + 32))(
                     *(_DWORD *)(*(_DWORD *)v18 + 32),
                     v18);
  if ( (int)inited < 0 )
  {
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      inited,
      v11,
      v12,
      v13);
  }
  else
  {
    v17 = 0;
    LOBYTE(v21) = 3;
    v5 = (CListViewHost *)((char *)this - 36);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
    Host = (void *)CListViewHost::_GetHost((CListViewHost *)((char *)this - 36), &v17);
    inited = Host;
    if ( (int)Host < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        Host,
        v11,
        v12,
        v13);
    }
    else
    {
      v19 = 0;
      LOBYTE(v21) = 4;
      v7 = v17;
      v8 = *(int (**)(CDefView *__hidden, const struct _GUID *, void **))(*(_DWORD *)v17 + 72);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v19);
      if ( v8 == CDefView::OnGetTryHarderArray )
        TryHarderArray = CDefView::OnGetTryHarderArray(v7, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&v19);
      else
        TryHarderArray = ((int (__thiscall *)(int (*)(CDefView *__hidden, const struct _GUID *, void **), CDefView *, GUID *, struct IObjectCollection **))v8)(
                           v8,
                           v7,
                           &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                           &v19);
      inited = (void *)TryHarderArray;
      if ( TryHarderArray >= 0 )
      {
        inited = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, unsigned int *))v19->lpVtbl->GetCount)(
                           v19->lpVtbl->GetCount,
                           v19,
                           &v16);
        if ( (int)inited < 0
          || v16
          && ((inited = (void *)CListViewHost::_InitLVFooter(v5, v18), (int)inited < 0)
           || (inited = (void *)CListViewHost::_ShowTryHarder(v5, v18, v19, v16), (int)inited < 0)) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
            inited,
            v11,
            v12,
            v13);
        }
        else
        {
          inited = 0;
        }
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v19);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v14);
  return inited;
}
