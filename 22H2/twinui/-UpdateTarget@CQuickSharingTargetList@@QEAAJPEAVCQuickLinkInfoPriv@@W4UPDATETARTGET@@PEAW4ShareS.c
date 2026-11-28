/*
 * XREFs of ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18037B090
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x180376AB0 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180376DF0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x180205410 (WPP_SF_dd_ea_180205410.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x180379B74 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x18037A3F0 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x18037AAE4 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x18037AD9C (-Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18040D5A8 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 CQuickSharingTargetList::UpdateTarget(__int64 a1, __int64 a2, int a3, ...)
{
  CQuickSharingTargetList *v5; // rcx
  int MruDataList; // r14d
  LPVOID v7; // rax
  struct IMruDataList2 *v8; // rbx
  LPVOID v9; // rdi
  int v10; // eax
  HGLOBAL v11; // rdi
  void *v12; // rax
  unsigned int v13; // r13d
  int v14; // r14d
  __int64 v15; // r8
  HGLOBAL v16; // r13
  const WCHAR *v17; // rcx
  CQuickLinkInfoPriv *v18; // rcx
  const WCHAR *v19; // rcx
  __int64 v21; // [rsp+28h] [rbp-E0h]
  HGLOBAL v22; // [rsp+38h] [rbp-D0h] BYREF
  HGLOBAL hMem; // [rsp+40h] [rbp-C8h] BYREF
  struct IMruDataList2 *v24; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v25; // [rsp+50h] [rbp-B8h]
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v27[16]; // [rsp+60h] [rbp-A8h] BYREF
  LPCWSTR v28; // [rsp+70h] [rbp-98h]
  unsigned int v29; // [rsp+B0h] [rbp-58h]
  __int64 v30; // [rsp+B8h] [rbp-50h]
  __int64 v31; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v32[16]; // [rsp+D0h] [rbp-38h] BYREF
  LPCWSTR lpFileName; // [rsp+E0h] [rbp-28h]
  int v34; // [rsp+120h] [rbp+18h]
  __int64 v35; // [rsp+128h] [rbp+20h]
  __int64 v36; // [rsp+168h] [rbp+60h] BYREF
  __int64 v37; // [rsp+180h] [rbp+78h] BYREF
  va_list va; // [rsp+180h] [rbp+78h]
  va_list va1; // [rsp+188h] [rbp+80h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v37 = va_arg(va1, _QWORD);
  v36 = a1;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  MruDataList = CQuickSharingTargetList::GetMruDataList(v5, &v24);
  if ( MruDataList >= 0 )
  {
    LODWORD(v36) = 0;
    hMem = 0LL;
    MruDataList = CQuickLinkInfoPriv::Serialize((CQuickLinkInfoPriv *)a2, &hMem, (unsigned int *)&v36);
    if ( MruDataList < 0 )
      goto LABEL_39;
    v7 = GlobalLock(hMem);
    v8 = v24;
    v9 = v7;
    v25 = v7;
    if ( (*(int (__fastcall **)(struct IMruDataList2 *, LPVOID, _QWORD, __int64 *))(*(_QWORD *)v24 + 48LL))(
           v24,
           v7,
           (unsigned int)v36,
           (__int64 *)va) < 0 )
    {
      if ( a3 )
      {
        if ( a3 == 1 )
          MruDataList = -2147467259;
      }
      else
      {
        MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile((const WCHAR **)a2);
        if ( MruDataList >= 0 )
        {
          MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 40LL))(
                          v8,
                          v9,
                          0xFFFFFFFFLL,
                          (unsigned int)v36,
                          0LL);
          if ( MruDataList < 0 )
          {
            v19 = *(const WCHAR **)(a2 + 24);
            if ( v19 )
              DeleteFileW(v19);
          }
        }
      }
      goto LABEL_37;
    }
    if ( a3 )
    {
      if ( a3 != 1 )
        goto LABEL_37;
      v26 = 0LL;
      v30 = 0LL;
      memset_0(v27, 0, 0x58uLL);
      MruDataList = GetQuickLinkAtIndex(v8, v37, (struct QUICK_LINK_INFO_PRIV *)v27);
      if ( MruDataList >= 0 )
      {
        MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, _QWORD))(*(_QWORD *)v8 + 72LL))(
                        v8,
                        (unsigned int)v37);
        if ( MruDataList >= 0 )
        {
          if ( v28 )
            DeleteFileW(v28);
        }
      }
      v18 = (CQuickLinkInfoPriv *)&v26;
LABEL_29:
      CQuickLinkInfoPriv::~CQuickLinkInfoPriv(v18);
LABEL_37:
      if ( v9 )
        GlobalUnlock(hMem);
LABEL_39:
      GlobalFree(hMem);
      if ( MruDataList >= 0 )
        goto LABEL_44;
      goto LABEL_40;
    }
    v31 = 0LL;
    v35 = 0LL;
    memset_0(v32, 0, 0x58uLL);
    MruDataList = GetQuickLinkAtIndex(v8, v37, (struct QUICK_LINK_INFO_PRIV *)v32);
    if ( MruDataList < 0 )
    {
LABEL_22:
      v18 = (CQuickLinkInfoPriv *)&v31;
      goto LABEL_29;
    }
    LODWORD(v36) = 0;
    v22 = 0LL;
    *(_DWORD *)(a2 + 88) = v34 + 1;
    v10 = CQuickLinkInfoPriv::Serialize((CQuickLinkInfoPriv *)a2, &v22, (unsigned int *)&v36);
    v11 = v22;
    MruDataList = v10;
    if ( v10 < 0 )
    {
LABEL_21:
      GlobalFree(v11);
      v9 = v25;
      goto LABEL_22;
    }
    v12 = GlobalLock(v22);
    v26 = 0LL;
    v30 = 0LL;
    v22 = v12;
    memset_0(v27, 0, 0x58uLL);
    v13 = v37;
    if ( (int)v37 > 0 )
    {
      do
      {
        v14 = v13 - 1;
        if ( GetQuickLinkAtIndex(v8, v13 - 1, (struct QUICK_LINK_INFO_PRIV *)v27) < 0 )
          break;
        if ( v29 >= *(_DWORD *)(a2 + 88) )
          break;
        --v13;
      }
      while ( v14 > 0 );
    }
    MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile((const WCHAR **)a2);
    if ( MruDataList < 0 )
    {
      v16 = v22;
    }
    else
    {
      v15 = v13;
      v16 = v22;
      MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, HGLOBAL, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 40LL))(
                      v8,
                      v22,
                      v15,
                      (unsigned int)v36,
                      0LL);
      if ( MruDataList < 0 )
      {
        v17 = *(const WCHAR **)(a2 + 24);
LABEL_15:
        if ( v17 )
          DeleteFileW(v17);
        goto LABEL_19;
      }
      MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, _QWORD))(*(_QWORD *)v8 + 72LL))(
                      v8,
                      (unsigned int)(v37 + 1));
      if ( MruDataList >= 0 )
      {
        v17 = lpFileName;
        goto LABEL_15;
      }
    }
LABEL_19:
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v26);
    if ( v16 )
      GlobalUnlock(v11);
    goto LABEL_21;
  }
LABEL_40:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    LODWORD(v21) = a3;
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x11u,
      &WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
      MruDataList,
      v21);
  }
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return (unsigned int)MruDataList;
}
