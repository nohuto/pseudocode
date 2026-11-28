/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YGJPAPAVCSwitchThumbnailFactory@@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QAPAVCSwitchThumbnailDeviceManager@@@Z @ 0x100D5CBE
 * Callers:
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UAGJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAPAUISwitchThumbnailFactory@@@Z @ 0x100D5BC0 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UAGJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTE.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QAEJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAUISwitchThumbnailDeviceManager@@@Z @ 0x100D5D6B (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QAEJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLAT.c)
 *     ??0CSwitchThumbnailFactory@@QAE@XZ @ 0x100D6143 (--0CSwitchThumbnailFactory@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IAEKXZ @ 0x100E2FEE (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailFactory,CSwitchThumbnailFactory,HWND__ * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &,CSwitchThumbnailDeviceManager *>(
        CSwitchThumbnailFactory **a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  CSwitchThumbnailFactory *v6; // eax
  CSwitchThumbnailFactory *v7; // edi
  int v8; // esi
  CSwitchThumbnailFactory *v10; // [esp+14h] [ebp-14h] BYREF
  CSwitchThumbnailFactory *v11; // [esp+18h] [ebp-10h]
  int v12; // [esp+24h] [ebp-4h]

  *a1 = 0;
  v12 = 0;
  v6 = (CSwitchThumbnailFactory *)operator new(0x28u, (const struct std::nothrow_t *)std::nothrow);
  v11 = v6;
  v10 = v6;
  if ( v6 )
  {
    v7 = CSwitchThumbnailFactory::CSwitchThumbnailFactory(v6);
    LOBYTE(v12) = 2;
    v11 = 0;
    v10 = v7;
    v8 = CSwitchThumbnailFactory::RuntimeClassInitialize(v7, *a2, *a3, *a4 != 0 ? *a4 + 44 : 0);
    if ( v8 >= 0 )
    {
      if ( v7 )
        (*(void (__thiscall **)(_DWORD, CSwitchThumbnailFactory *))(*(_DWORD *)v7 + 4))(
          *(_DWORD *)(*(_DWORD *)v7 + 4),
          v7);
      *a1 = v7;
      v8 = 0;
    }
    LOBYTE(v12) = 0;
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v10);
  }
  else
  {
    v8 = -2147024882;
  }
  v12 = -1;
  return v8;
}
