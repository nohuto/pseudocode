/*
 * XREFs of ?IsLastInstanceOfApplication@CPlaybackManager@@AAEJPBG_KPAUIImmersiveApplication@@PAH@Z @ 0x100A1ECC
 * Callers:
 *     ?AppClosing@CPlaybackManager@@UAGJPAUIImmersiveApplication@@@Z @ 0x1009F5C0 (-AppClosing@CPlaybackManager@@UAGJPAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x100B1C17 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CPlaybackManager::IsLastInstanceOfApplication(
        CPlaybackManager *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        struct IImmersiveApplication *a4,
        int *a5)
{
  IUnknown **v5; // eax
  HRESULT v6; // ebx
  void *v7; // edi
  unsigned int i; // eax
  IUnknown **v9; // eax
  bool v10; // bl
  void *v11; // edi
  int v12; // eax
  int v13; // eax
  int *v14; // edi
  IUnknown **v15; // eax
  bool v16; // bl
  int v18; // edi
  int v19; // esi
  int v20; // [esp+10h] [ebp-68h] BYREF
  unsigned __int16 *v21; // [esp+14h] [ebp-64h]
  unsigned int v22; // [esp+18h] [ebp-60h] BYREF
  void *v23; // [esp+1Ch] [ebp-5Ch] BYREF
  unsigned int v24; // [esp+20h] [ebp-58h]
  void *v25; // [esp+24h] [ebp-54h] BYREF
  void *v26; // [esp+28h] [ebp-50h] BYREF
  void *ppvOut; // [esp+2Ch] [ebp-4Ch] BYREF
  void *v28; // [esp+30h] [ebp-48h] BYREF
  void *v29; // [esp+34h] [ebp-44h] BYREF
  int v30; // [esp+38h] [ebp-40h] BYREF
  CPlaybackManager *v31; // [esp+3Ch] [ebp-3Ch] BYREF
  int v32; // [esp+40h] [ebp-38h] BYREF
  int *v33; // [esp+44h] [ebp-34h]
  int v34; // [esp+48h] [ebp-30h] BYREF
  int v35; // [esp+4Ch] [ebp-2Ch] BYREF
  _DWORD **v36; // [esp+50h] [ebp-28h] BYREF
  char v37; // [esp+57h] [ebp-21h] BYREF
  HRESULT v38; // [esp+58h] [ebp-20h]
  char v39[24]; // [esp+5Ch] [ebp-1Ch] BYREF

  ppvOut = 0;
  v32 = 0;
  v22 = 0;
  v21 = a2;
  v25 = a2;
  v31 = this;
  v33 = a5;
  *a5 = 1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v5 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(&v26);
  v6 = IUnknown_QueryService(
         *v5,
         &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &ppvOut);
  v38 = v6;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
  if ( v6 >= 0 )
  {
    v7 = ppvOut;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v32);
    v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, int *))(*(_DWORD *)v7 + 20))(
           *(_DWORD *)(*(_DWORD *)v7 + 20),
           v7,
           v21,
           &v32);
    v38 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v32 + 12))(
             *(_DWORD *)(*(_DWORD *)v32 + 12),
             v32,
             &v22);
      v38 = v6;
    }
  }
  for ( i = 0; ; i = v24 + 1 )
  {
    v24 = i;
    if ( v6 < 0 || i >= v22 )
      break;
    v35 = 0;
    v30 = 0;
    v36 = 0;
    v18 = v32;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
    v6 = (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, int *))(*(_DWORD *)v18 + 16))(
           *(_DWORD *)(*(_DWORD *)v18 + 16),
           v18,
           v24,
           &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
           &v35);
    v38 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v35 + 108))(
             *(_DWORD *)(*(_DWORD *)v35 + 108),
             v35,
             &v20);
      v38 = v6;
      if ( v6 >= 0 )
      {
        if ( v20 )
        {
          if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v30) >= 0 )
          {
            v19 = v30;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v36);
            v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v19 + 12))(
                   *(_DWORD *)(*(_DWORD *)v19 + 12),
                   v19,
                   &v36);
            v38 = v6;
            if ( v6 >= 0 )
            {
              v6 = ((int (__thiscall *)(_DWORD, _DWORD **, struct IImmersiveApplication *, void **))(*v36)[13])(
                     (*v36)[13],
                     v36,
                     a4,
                     &v23);
              v38 = v6;
              if ( v6 >= 0 && !v23 )
              {
                v34 = 0;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
                v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v36)(
                       **v36,
                       v36,
                       &_GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
                       &v34);
                v38 = v6;
                if ( v6 >= 0 )
                {
                  v26 = 0;
                  v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, void **))(*(_DWORD *)v34 + 16))(
                         *(_DWORD *)(*(_DWORD *)v34 + 16),
                         v34,
                         a3,
                         HIDWORD(a3),
                         &v26);
                  v38 = v6;
                  if ( v6 >= 0 )
                  {
                    if ( v26 )
                    {
                      *v33 = 0;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v36);
                      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v30);
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
                      break;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v36);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
  }
  v28 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v28);
  v9 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(&v23);
  v10 = IUnknown_QueryService(
          *v9,
          &_GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
          &_GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
          &v28) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
  if ( v10 )
  {
    v11 = v28;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v39, &v25, v25);
    v13 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, char *))(*(_DWORD *)v11 + 32))(
            *(_DWORD *)(*(_DWORD *)v11 + 32),
            v11,
            *(_DWORD *)(v12 + 20),
            &v37);
    v14 = v33;
    if ( v13 >= 0 && v37 )
      *v33 = 0;
  }
  else
  {
    v14 = v33;
  }
  v29 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
  v15 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(&v25);
  v16 = IUnknown_QueryService(
          *v15,
          &_GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
          &_GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
          &v29) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25);
  if ( v16 )
  {
    v31 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, CPlaybackManager **))(*(_DWORD *)v29 + 64))(
           *(_DWORD *)(*(_DWORD *)v29 + 64),
           v29,
           v21,
           &v31) >= 0 )
    {
      if ( v31 )
        *v14 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v28);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v38;
}
