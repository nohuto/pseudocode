/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803D1508
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1803D1240 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18001EA68 (CreateBitmapFromIcon.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180090130 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B60FC (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BFD40 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@$$V@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@SA?AV01@XZ @ 0x18012BF70 (--$Start@$$V@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@SA-AV01@XZ.c)
 *     ??1OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAA@XZ @ 0x18012C09C (--1OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?IsStoreAvailable@WindowsStoreHelpers@@YA_NXZ @ 0x18012C34C (-IsStoreAvailable@WindowsStoreHelpers@@YA_NXZ.c)
 *     ?Stop@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAAX_N00@Z @ 0x18012C924 (-Stop@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAAX_N00@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem@@@details@wil@@QEAA_NXZ @ 0x18012CDEC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUni_ea_18012CDEC.c)
 *     ?Global_WindowsStorage_rgshil@@YAPEAUSYSIMAGELISTS@@XZ @ 0x18024D1E4 (-Global_WindowsStorage_rgshil@@YAPEAUSYSIMAGELISTS@@XZ.c)
 *     ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x1802540D8 (--1-$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x1803D0A58 (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803D0B24 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1803D0EF0 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803D0F54 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803D12CC (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ @ 0x1803D20AC (-StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ.c)
 *     CreateStoreIcon @ 0x1803D29C0 (CreateStoreIcon.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x1805399E4 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COpenWithMenu::InitMenuPopup(COpenWithMenu *this, HMENU a2)
{
  unsigned int v4; // ebx
  HDPA *v5; // r14
  HDPA v6; // rax
  HDPA v7; // rax
  HDPA v8; // rax
  int v9; // ecx
  int v10; // r12d
  int v11; // r13d
  char *v12; // r15
  char **Ptr; // r14
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // r8
  HBITMAP v20; // r14
  struct tagSIZE v21; // rax
  UINT MenuItemCount; // eax
  WindowsStoreHelpers *v23; // rcx
  _WORD *v24; // rax
  unsigned __int8 v25; // r15
  char IsStoreAvailable; // r14
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  int v30; // eax
  int v31; // edx
  UINT v32; // eax
  BOOL v33; // eax
  struct tagSIZE v34; // rcx
  unsigned __int8 v35; // r9
  _WORD *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  int v40; // eax
  UINT v41; // eax
  BOOL inserted; // eax
  struct tagSIZE v43; // rcx
  UINT v44; // eax
  struct HBITMAP__ v46; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSIZE v47; // [rsp+38h] [rbp-C8h]
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  MENUITEMINFOW v49; // [rsp+90h] [rbp-70h] BYREF
  struct tagSIZE v50; // [rsp+E0h] [rbp-20h] BYREF
  struct tagSIZE v51; // [rsp+E8h] [rbp-18h] BYREF
  HGDIOBJ ho; // [rsp+F0h] [rbp-10h] BYREF
  MENUINFO v53; // [rsp+F8h] [rbp-8h] BYREF
  RTL_SRWLOCK v54[40]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v55[320]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR Buffer[80]; // [rsp+3A0h] [rbp+2A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v54,
    (__int64)"OpenWithMenuInitMenuPopup");
  v54[0].Ptr = &OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v54);
  v4 = 0;
  if ( !*((_DWORD *)this + 16)
    || (v5 = (HDPA *)((char *)this + 72), v6 = g_pfn_DPA_Create(4), (*((_QWORD *)this + 9) = v6) == 0LL)
    || (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) < 0 )
  {
    v31 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_53:
    wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v54, v31);
    goto LABEL_54;
  }
  v7 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 13) = v7;
  if ( v7 )
  {
    DeleteMenu(a2, 0, 0x400u);
    v8 = *v5;
    if ( *v5 )
      v9 = *(_DWORD *)v8;
    else
      v9 = 0;
    if ( v9 >= 16 )
    {
      v10 = 16;
    }
    else if ( v8 )
    {
      v10 = *(_DWORD *)v8;
    }
    else
    {
      v10 = 0;
    }
    v11 = 0;
    if ( v10 > 0 )
    {
      while ( 1 )
      {
        v12 = (char *)LocalAlloc(0x40u, 0x228uLL);
        if ( !v12 )
          break;
        Ptr = (char **)g_pfn_DPA_GetPtr(*v5, v11);
        EscapeAcceleratorsInName(v12 + 16, v14, Ptr[2]);
        *(_DWORD *)v12 = -1441927155;
        *((_QWORD *)v12 + 1) = v12 + 16;
        *((_DWORD *)v12 + 1) = lstrlenW((LPCWSTR)v12 + 8);
        *((_DWORD *)v12 + 134) = v11;
        *((_QWORD *)v12 + 68) = 0LL;
        v50.cx = *((_DWORD *)Global_WindowsStorage_rgshil(v16, v15) + 14);
        v50.cy = *((_DWORD *)Global_WindowsStorage_rgshil((unsigned int)v50.cx, v17) + 15);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&ho);
        v18 = CAppInfo::IconIndex((CAppInfo *)Ptr);
        if ( (int)CreateBitmapFromIcon(0LL, v18, v19, &v50, &ho) >= 0
          && *Ptr
          && GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)*Ptr, (unsigned int *)&v46) >= 0 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v51);
          v20 = (HBITMAP)ho;
          if ( (int)GDIHelpers::AddBackgroundForIcon(ho, &v46, (LONG *)&v50, &v50, &v50, &v51) >= 0 )
          {
            v21 = v51;
            v47 = v51;
            v51 = 0LL;
            ho = 0LL;
            if ( v20 )
            {
              DeleteObject(v20);
              v21 = v47;
            }
            v20 = (HBITMAP)v21;
          }
          CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>((void **)&v51);
        }
        else
        {
          v20 = (HBITMAP)ho;
        }
        ho = 0LL;
        *((_QWORD *)v12 + 68) = v20;
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        *(_QWORD *)&mi.fMask = 482LL;
        mi.wID = v11 + *((_DWORD *)this + 17) + 2;
        mi.dwItemData = (ULONG_PTR)v12;
        mi.dwTypeData = (LPWSTR)(v12 + 16);
        mi.hbmpItem = v20;
        if ( DPA_InsertPtr(*((HDPA *)this + 13), 0x7FFFFFFF, v12) == -1 )
        {
          LocalFree(v12);
          wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v54, -2147024882);
          CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(&ho);
          goto LABEL_54;
        }
        MenuItemCount = GetMenuItemCount(a2);
        InsertMenuItemW(a2, MenuItemCount, 1, &mi);
        CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(&ho);
        ++v11;
        v5 = (HDPA *)((char *)this + 72);
        if ( v11 >= v10 )
          goto LABEL_26;
      }
      v31 = -2147024882;
      goto LABEL_53;
    }
LABEL_26:
    AppendMenuW(a2, 0x800u, 0LL, 0LL);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::GetImpl'::`2'::impl) )
    {
      v36 = (_WORD *)*((_QWORD *)this + 12);
      if ( v36 && *v36 == 46 && v36[1] )
      {
        LoadStringW(g_hinst, 0x1506u, Buffer, 80);
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.fMask = 66;
        mi.wID = *((_DWORD *)this + 17) + 1;
        mi.dwTypeData = Buffer;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v50);
        v51.cx = *((_DWORD *)Global_WindowsStorage_rgshil(v38, v37) + 14);
        v51.cy = *((_DWORD *)Global_WindowsStorage_rgshil((unsigned int)v51.cx, v39) + 15);
        v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD))CreateStoreIcon)(v51, &v50);
        if ( v40 >= 0 )
        {
          mi.fMask |= 0x80u;
          mi.hbmpItem = (HBITMAP)v50;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            833LL,
            (__int64)"shell\\shell32\\openwithmenu.cpp",
            (const char *)(unsigned int)v40);
        }
        v41 = GetMenuItemCount(a2);
        inserted = InsertMenuItemW(a2, v41, 1, &mi);
        v43 = v50;
        if ( inserted )
          v43 = 0LL;
        v50 = v43;
        CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>((void **)&v50);
      }
      goto LABEL_51;
    }
    OpenWithTelemetry::OpenWithStoreMenuCheckActivity::Start<>((OpenWithTelemetry::OpenWithStoreMenuCheckActivity *)v55);
    v24 = (_WORD *)*((_QWORD *)this + 12);
    if ( v24 && *v24 == 46 && v24[1] )
    {
      v25 = 1;
      IsStoreAvailable = WindowsStoreHelpers::IsStoreAvailable(v23);
      if ( IsStoreAvailable )
      {
        LoadStringW(g_hinst, 0x1506u, Buffer, 80);
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.fMask = 66;
        mi.wID = *((_DWORD *)this + 17) + 1;
        mi.dwTypeData = Buffer;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v50);
        v51.cx = *((_DWORD *)Global_WindowsStorage_rgshil(v28, v27) + 14);
        v51.cy = *((_DWORD *)Global_WindowsStorage_rgshil((unsigned int)v51.cx, v29) + 15);
        v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))CreateStoreIcon)(v51, &v50);
        if ( v30 >= 0 )
        {
          mi.fMask |= 0x80u;
          mi.hbmpItem = (HBITMAP)v50;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            805LL,
            (__int64)"shell\\shell32\\openwithmenu.cpp",
            (const char *)(unsigned int)v30);
        }
        v32 = GetMenuItemCount(a2);
        v33 = InsertMenuItemW(a2, v32, 1, &mi);
        v34 = v50;
        if ( v33 )
          v34 = 0LL;
        v50 = v34;
        CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>((void **)&v50);
        v35 = 1;
        goto LABEL_41;
      }
    }
    else
    {
      v25 = 0;
      IsStoreAvailable = 0;
    }
    v35 = 0;
LABEL_41:
    OpenWithTelemetry::OpenWithStoreMenuCheckActivity::Stop(
      (OpenWithTelemetry::OpenWithStoreMenuCheckActivity *)v55,
      v25,
      IsStoreAvailable,
      v35);
    OpenWithTelemetry::OpenWithStoreMenuCheckActivity::~OpenWithStoreMenuCheckActivity((OpenWithTelemetry::OpenWithStoreMenuCheckActivity *)v55);
LABEL_51:
    LoadStringW(g_hinst, 0x1502u, Buffer, 80);
    memset_0(&v49, 0, sizeof(v49));
    v49.cbSize = 80;
    *(_QWORD *)&v49.fMask = 50LL;
    v49.wID = *((_DWORD *)this + 17);
    v49.dwTypeData = Buffer;
    v44 = GetMenuItemCount(a2);
    InsertMenuItemW(a2, v44, 1, &v49);
    *((_DWORD *)this + 16) = 0;
    v53.cbSize = 40;
    memset(&v53.cyMax, 0, 28);
    v53.fMask = 16;
    v53.dwStyle = 0x4000000;
    SetMenuInfo(a2, &v53);
    wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v54, 0);
    v4 = 1;
  }
LABEL_54:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v54);
  return v4;
}
