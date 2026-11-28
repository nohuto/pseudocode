/*
 * XREFs of ?GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@U3@W4EncodingOptions@@PAPAUIStream@@@Z @ 0x69C2CA91
 * Callers:
 *     ?_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z @ 0x69CC0E1C (-_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     _SHCreateMemoryStream@12 @ 0x69AF5E9F (_SHCreateMemoryStream@12.c)
 *     ?AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x69C2C650 (-AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUI.c)
 */

int __userpurge GetStreamOfWICBitmapSourceWithOptions@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        _DWORD *a3@<ebx>,
        int a4@<ebp>,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  _DWORD *v11; // eax
  int Instance; // edi
  int v13; // esi
  int (__thiscall *v14)(_DWORD, int, _DWORD, GUID *, int); // edi
  int (__thiscall *v15)(_DWORD, _DWORD, _DWORD, int); // esi
  int v16; // ecx
  int v17; // esi

  *(_DWORD *)(a4 - 40) = a1;
  *(_DWORD *)(a4 - 36) = a3[2];
  v11 = (_DWORD *)a3[4];
  *(_DWORD *)(a4 - 44) = v11;
  *(_DWORD *)(a4 - 32) = a2;
  *v11 = 0;
  if ( a2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
    a2 = *(_DWORD *)(a4 - 32);
  }
  *(_DWORD *)(a4 - 4) = 0;
  if ( a2
    || (Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a4 - 32)),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0,
                     1u,
                     &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)(a4 - 32)),
        Instance >= 0) )
  {
    *(_DWORD *)(a4 - 28) = 0;
    *(_BYTE *)(a4 - 4) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a4 - 28));
    Instance = SHCreateMemoryStream(0, 0, (IStream **)(a4 - 28));
    if ( Instance >= 0 )
    {
      *(_DWORD *)(a4 - 24) = 0;
      *(_BYTE *)(a4 - 4) = 2;
      v13 = *(_DWORD *)(a4 - 32);
      v14 = *(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int))(*(_DWORD *)v13 + 32);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a4 - 24));
      Instance = v14(v14, v13, *(_DWORD *)(a4 - 36), &GUID_VendorMicrosoft, a4 - 24);
      if ( Instance >= 0 )
      {
        v15 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**(_DWORD **)(a4 - 24) + 12);
        Instance = v15(v15, *(_DWORD *)(a4 - 24), *(_DWORD *)(a4 - 28), 2);
        if ( Instance >= 0 )
        {
          Instance = AddFrameToWICBitmap(
                       *(_DWORD *)(a4 - 32),
                       *(_DWORD *)(a4 - 24),
                       *(_DWORD *)(a4 - 40),
                       v16,
                       a3[5],
                       a3[6],
                       a3[7],
                       a3[8]);
          if ( Instance >= 0 )
          {
            Instance = (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a4 - 24) + 44))(
                         *(_DWORD *)(**(_DWORD **)(a4 - 24) + 44),
                         *(_DWORD *)(a4 - 24));
            if ( Instance >= 0 )
            {
              v17 = *(_DWORD *)(a4 - 28);
              Instance = (*(int (__thiscall **)(_DWORD, int, const IID *, DWORD, _DWORD, _DWORD))(*(_DWORD *)v17 + 20))(
                           *(_DWORD *)(*(_DWORD *)v17 + 20),
                           v17,
                           `CoCreateInstanceAsSystemTelemetry::TaskServerStart::StopActivity'::`28'::_tlgActivityPrivacyTag.piid,
                           `CoCreateInstanceAsSystemTelemetry::TaskServerStart::StopActivity'::`28'::_tlgActivityPrivacyTag.dwOffset,
                           0,
                           0);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)(a4 - 28));
                Instance = 0;
                **(_DWORD **)(a4 - 44) = v17;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a4 - 24));
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a4 - 28));
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a4 - 32));
  return Instance;
}
