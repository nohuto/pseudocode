/*
 * XREFs of ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPAUITargetedContentValue@TargetedContent@Services@4@PAPAUHBITMAP__@@@Z @ 0x69D09A96
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z @ 0x69D0A03D (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC52F0 (--$As@UIRandomAccessStream@Streams@Storage@Windows@@@-$ComPtr@UIRandomAccessStreamWithContentTyp.c)
 *     ?ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x69C4418C (-ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ??$As@UIWICBitmapSource@@@?$ComPtr@UIWICBitmapFrameDecode@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x69D08155 (--$As@UIWICBitmapSource@@@-$ComPtr@UIWICBitmapFrameDecode@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x69D087D4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAUIRandomAccessStreamWithContentType@St.c)
 */

void *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct Windows::Services::TargetedContent::ITargetedContentValue *a2,
        HBITMAP *a3)
{
  int (__thiscall *v3)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, void **); // esi
  void *v4; // eax
  void *v5; // edi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, GUID *, void **); // edi
  void *v8; // eax
  void *v9; // esi
  int (__thiscall *v10)(_DWORD, void *, void **); // edi
  void *v11; // eax
  _DWORD **v12; // ebx
  int v13; // ecx
  void *v14; // eax
  void *v15; // eax
  void *v16; // eax
  LPVOID v17; // esi
  int (__thiscall *v18)(_DWORD, LPVOID, unsigned int, GUID *, _DWORD, void **); // edi
  void *v19; // eax
  void *v20; // esi
  int (__thiscall *v21)(_DWORD, void *, _DWORD, void **); // edi
  void *v22; // eax
  void *v23; // ecx
  struct IWICBitmapSource *v25; // [esp+0h] [ebp-4Ch]
  char *v26; // [esp+4h] [ebp-48h]
  int v27; // [esp+8h] [ebp-44h]
  int v28; // [esp+14h] [ebp-38h] BYREF
  void *v29; // [esp+18h] [ebp-34h] BYREF
  void *v30; // [esp+1Ch] [ebp-30h] BYREF
  void *v31; // [esp+20h] [ebp-2Ch] BYREF
  unsigned int v32; // [esp+24h] [ebp-28h] BYREF
  unsigned int v33; // [esp+28h] [ebp-24h] BYREF
  LPVOID ppv; // [esp+2Ch] [ebp-20h] BYREF
  void *v35; // [esp+30h] [ebp-1Ch] BYREF
  void *v36; // [esp+34h] [ebp-18h] BYREF
  void *v37; // [esp+38h] [ebp-14h] BYREF
  int v38; // [esp+48h] [ebp-4h]

  v29 = 0;
  *a3 = 0;
  v38 = 0;
  v3 = *(int (__thiscall **)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, void **))(*(_DWORD *)a2 + 52);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
  v4 = (void *)v3(v3, a2, &v29);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v30 = 0;
    LOBYTE(v38) = 1;
    v6 = v29;
    v7 = **(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v29;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
    v8 = (void *)v7(v7, v6, &_GUID_33ee3134_1dd6_4e3a_8067_d1c162e8642b, &v30);
    v5 = v8;
    if ( (int)v8 >= 0 )
    {
      v31 = 0;
      LOBYTE(v38) = 2;
      v9 = v30;
      v10 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v30 + 24);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
      v11 = (void *)v10(v10, v9, &v31);
      v5 = v11;
      if ( (int)v11 >= 0 )
      {
        v32 = 0;
        LOBYTE(v38) = 3;
        v12 = (_DWORD **)v31;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v32);
        v5 = (void *)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>,Windows::Foundation::IAsyncOperation<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>>(
                       v12,
                       v13);
        if ( (int)v5 < 0
          || (v5 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, unsigned int *))(*v12)[8])((*v12)[8], v12, &v32),
              (int)v5 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
            v5,
            (unsigned int)v25,
            v26,
            v27);
        }
        else
        {
          v28 = 0;
          LOBYTE(v38) = 4;
          v14 = (void *)Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamWithContentType>::As<Windows::Storage::Streams::IRandomAccessStream>(
                          (_DWORD ***)&v32,
                          &v28);
          v5 = v14;
          if ( (int)v14 >= 0 )
          {
            v33 = 0;
            LOBYTE(v38) = 5;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v33);
            v15 = (void *)CreateStreamOverRandomAccessStream(v28, &_GUID_0000000c_0000_0000_c000_000000000046, &v33);
            v5 = v15;
            if ( (int)v15 >= 0 )
            {
              ppv = 0;
              LOBYTE(v38) = 6;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
              v16 = (void *)CoCreateInstance(
                              &CLSID_WICImagingFactory2,
                              0,
                              1u,
                              &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                              &ppv);
              v5 = v16;
              if ( (int)v16 >= 0 )
              {
                v35 = 0;
                LOBYTE(v38) = 7;
                v17 = ppv;
                v18 = *(int (__thiscall **)(_DWORD, LPVOID, unsigned int, GUID *, _DWORD, void **))(*(_DWORD *)ppv + 16);
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v35);
                v19 = (void *)v18(v18, v17, v33, &GUID_VendorMicrosoftBuiltIn, 0, &v35);
                v5 = v19;
                if ( (int)v19 >= 0 )
                {
                  v36 = 0;
                  LOBYTE(v38) = 8;
                  v20 = v35;
                  v21 = *(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v35 + 52);
                  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v36);
                  v22 = (void *)v21(v21, v20, 0, &v36);
                  v5 = v22;
                  if ( (int)v22 >= 0 )
                  {
                    v37 = 0;
                    LOBYTE(v38) = 9;
                    v5 = (void *)Microsoft::WRL::ComPtr<IWICBitmapFrameDecode>::As<IWICBitmapSource>(&v36, (int *)&v37);
                    if ( (int)v5 >= 0
                      && (v5 = (void *)ConvertWICBitmapToHBITMAP((int)v37, 0, a3, v25, (HBITMAP *)v26), (int)v5 >= 0) )
                    {
                      v5 = 0;
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
                        v5,
                        (unsigned int)v25,
                        v26,
                        v27);
                    }
                    LOBYTE(v38) = 8;
                    v23 = v37;
                    if ( v37 )
                    {
                      v37 = 0;
                      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(
                        *(_DWORD *)(*(_DWORD *)v23 + 8),
                        v23);
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
                      v22,
                      (unsigned int)v25,
                      v26,
                      v27);
                  }
                  LOBYTE(v38) = 7;
                  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v36);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
                    v19,
                    (unsigned int)v25,
                    v26,
                    v27);
                }
                LOBYTE(v38) = 6;
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v35);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
                  v16,
                  (unsigned int)v25,
                  v26,
                  v27);
              }
              LOBYTE(v38) = 5;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
                v15,
                (unsigned int)v25,
                v26,
                v27);
            }
            LOBYTE(v38) = 4;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v33);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
              v14,
              (unsigned int)v25,
              v26,
              v27);
          }
          LOBYTE(v38) = 3;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v28);
        }
        LOBYTE(v38) = 2;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v32);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
          v11,
          (unsigned int)v25,
          v26,
          v27);
      }
      LOBYTE(v38) = 1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        v8,
        (unsigned int)v25,
        v26,
        v27);
    }
    LOBYTE(v38) = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      v4,
      (unsigned int)v25,
      v26,
      v27);
  }
  v38 = -1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
  return v5;
}
