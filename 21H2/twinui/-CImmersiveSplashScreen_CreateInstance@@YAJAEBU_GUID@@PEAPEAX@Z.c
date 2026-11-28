/*
 * XREFs of ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180015504
 * Callers:
 *     ?CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800154E0 (-CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CImmersiveSplashScreen@@QEAA@XZ @ 0x1800155A4 (--0CImmersiveSplashScreen@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSplashScreen_CreateInstance(const struct _GUID *a1, void **a2)
{
  CImmersiveSplashScreen *v4; // rbx
  CImmersiveSplashScreen *v5; // rax
  CImmersiveSplashScreen *v6; // rdi
  unsigned int v7; // ebx
  CImmersiveSplashScreen *v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CImmersiveSplashScreen *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x40uLL);
    v4 = CImmersiveSplashScreen::CImmersiveSplashScreen(v6);
  }
  v9 = v4;
  if ( v4 )
    v7 = (**(__int64 (__fastcall ***)(CImmersiveSplashScreen *, const struct _GUID *, void **))v4)(v4, a1, a2);
  else
    v7 = -2147024882;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v7;
}
