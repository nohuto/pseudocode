/*
 * XREFs of ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x18041AF94
 * Callers:
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180418F30 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA6D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z @ 0x18041A2A0 (-_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_ValidateBadgeMonochrome(
        CLockScreenApplicationManagerBase *this,
        int a2,
        char a3,
        struct IWICImagingFactory *a4,
        struct IWICBitmapSource *a5)
{
  int i; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // esi
  size_t v10; // rax
  _DWORD *v11; // rax
  _DWORD *v12; // rdi
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r9
  char IsPixelMonochrome; // al
  int v17; // r9d
  CLockScreenApplicationManagerBase *v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = this;
  i = ((__int64 (__fastcall *)(struct IWICImagingFactory *, CLockScreenApplicationManagerBase **))a4->lpVtbl->CreateFormatConverter)(
        a4,
        &v19);
  if ( i >= 0 )
  {
    i = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v19 + 64LL))(
          v19,
          a5,
          &GUID_WICPixelFormat32bppRGBA,
          0LL,
          0LL,
          0LL,
          0);
    if ( i >= 0 )
    {
      v8 = 24 * a2 / 0x64u;
      v9 = v8 * v8;
      v10 = 4LL * v8 * v8;
      if ( !is_mul_ok(v8 * v8, 4uLL) )
        v10 = -1LL;
      v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v11;
      if ( v11 )
      {
        v13 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, _QWORD, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v19 + 56LL))(
                v19,
                0LL,
                4 * v8,
                4 * v9,
                v11);
        v15 = 0LL;
        for ( i = v13; i >= 0; v15 = (unsigned int)(v17 + 1) )
        {
          if ( (unsigned int)v15 >= v9 )
            break;
          IsPixelMonochrome = CLockScreenApplicationManagerBase::_IsPixelMonochrome(
                                (CLockScreenApplicationManagerBase *)v14,
                                v12[v15],
                                a3);
          v14 = 2147942487LL;
          if ( !IsPixelMonochrome )
            i = -2147024809;
        }
        operator delete(v12);
      }
      else
      {
        i = -2147024882;
      }
    }
    (*(void (__fastcall **)(CLockScreenApplicationManagerBase *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)i;
}
