/*
 * XREFs of ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PAUITabController@4567@PBUtagSIZE@@PAUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ @ 0x100D8525 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AAEJPAUIDCompThumbnail@@PAPAUIDCompThumbnailParent@@@Z @ 0x100E30F3 (-_GetParentVisual@CSwitchThumbnailFactory@@AAEJPAUIDCompThumbnail@@PAPAUIDCompThumbnailParent@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0DCompShellTabThumbnailInfo@@QAE@ABU0@@Z @ 0x1022AFB6 (--0DCompShellTabThumbnailInfo@@QAE@ABU0@@Z.c)
 *     ?CDCompShellTabThumbnail_CreateInstance@@YGJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x1022C949 (-CDCompShellTabThumbnail_CreateInstance@@YGJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@.c)
 */

void *__stdcall CSwitchThumbnailFactory::CreateShellTabThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct Windows::Internal::ComposableShell::Tabs::IShellTab *a3,
        struct Windows::Internal::ComposableShell::Tabs::ITabController *a4,
        const struct tagSIZE *a5,
        struct tagRECT *a6,
        struct _GUID *a7,
        void **a8)
{
  void *ParentVisual; // eax
  void *v9; // edi
  LONG cy; // ecx
  void *v11; // eax
  LONG *p_cx; // esi
  void *Instance; // eax
  _DWORD v15[3]; // [esp-20h] [ebp-5Ch] BYREF
  struct IDCompThumbnailParent *v16; // [esp-14h] [ebp-50h]
  int v17; // [esp-10h] [ebp-4Ch]
  CSwitchThumbnailFactory *v18; // [esp-Ch] [ebp-48h]
  GUID *v19; // [esp-8h] [ebp-44h]
  int *v20; // [esp-4h] [ebp-40h]
  unsigned int v21; // [esp+0h] [ebp-3Ch]
  const char *v22; // [esp+4h] [ebp-38h]
  int v23; // [esp+8h] [ebp-34h]
  int v24; // [esp+10h] [ebp-2Ch] BYREF
  struct Windows::Internal::ComposableShell::Tabs::IShellTab *v25; // [esp+14h] [ebp-28h] BYREF
  int v26; // [esp+18h] [ebp-24h] BYREF
  LONG cx; // [esp+1Ch] [ebp-20h] BYREF
  int v28; // [esp+20h] [ebp-1Ch]
  struct IDCompThumbnailParent *v29; // [esp+28h] [ebp-14h] BYREF
  int v30[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v31; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  v29 = 0;
  *a8 = 0;
  v31 = 0;
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((int *)&v29);
  ParentVisual = (void *)CSwitchThumbnailFactory::_GetParentVisual(this, a2, &v29);
  v9 = ParentVisual;
  if ( (int)ParentVisual >= 0 )
  {
    cx = 0;
    v28 = 0;
    if ( a5 )
    {
      cy = a5->cy;
      cx = a5->cx;
      v28 = cy;
    }
    v30[0] = 0;
    LOBYTE(v31) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v30);
    v20 = v30;
    v19 = &_GUID_f4802347_0e7c_4380_ae07_b47ff6237e09;
    v18 = a4;
    v11 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Internal::ComposableShell::Tabs::ITabController *, GUID *, int *))a4)(
                    **(_DWORD **)a4,
                    a4,
                    &_GUID_f4802347_0e7c_4380_ae07_b47ff6237e09,
                    v30);
    v9 = v11;
    if ( (int)v11 >= 0 )
    {
      v24 = *((_DWORD *)this + 6);
      v25 = a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v25);
      v26 = v30[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v26);
      LOBYTE(v31) = 2;
      if ( cx <= 0 || v28 <= 0 )
        p_cx = 0;
      else
        p_cx = &cx;
      v20 = (int *)a8;
      v19 = a7;
      v18 = this;
      v17 = *((_DWORD *)this + 5);
      v16 = v29;
      DCompShellTabThumbnailInfo::DCompShellTabThumbnailInfo(
        (DCompShellTabThumbnailInfo *)v15,
        (const struct DCompShellTabThumbnailInfo *)&v24);
      Instance = (void *)CDCompShellTabThumbnail_CreateInstance(
                           p_cx,
                           a6,
                           v15[0],
                           v15[1],
                           v15[2],
                           v16,
                           v17,
                           v18,
                           v19,
                           v20);
      v9 = Instance;
      if ( (int)Instance >= 0 )
        v9 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          89,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          Instance,
          v21,
          v22,
          v23);
      LOBYTE(v31) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
      if ( v25 )
        (*(void (__thiscall **)(_DWORD, struct Windows::Internal::ComposableShell::Tabs::IShellTab *))(*(_DWORD *)v25 + 8))(
          *(_DWORD *)(*(_DWORD *)v25 + 8),
          v25);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        79,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v11,
        v21,
        v22,
        v23);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v30);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      70,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      ParentVisual,
      v21,
      v22,
      v23);
  }
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((int *)&v29);
  return v9;
}
