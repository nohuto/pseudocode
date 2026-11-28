/*
 * XREFs of ?SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z @ 0x1802F7F04
 * Callers:
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x1802F504C (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetJpegQuantizationTableOptions(__int64 a1, __int64 a2)
{
  HRESULT v3; // ebx
  SAFEARRAY *v4; // rax
  SAFEARRAY *v5; // rax
  SAFEARRAY *v6; // rcx
  void *ppvData; // [rsp+30h] [rbp-69h] BYREF
  SAFEARRAYBOUND rgsabound; // [rsp+38h] [rbp-61h] BYREF
  SAFEARRAYBOUND v10; // [rsp+40h] [rbp-59h] BYREF
  SAFEARRAY *psa[2]; // [rsp+48h] [rbp-51h] BYREF
  __int128 v12; // [rsp+58h] [rbp-41h]
  SAFEARRAY *v13[2]; // [rsp+68h] [rbp-31h]
  _BYTE v14[4]; // [rsp+80h] [rbp-19h] BYREF
  __int16 v15; // [rsp+84h] [rbp-15h]
  const wchar_t *v16; // [rsp+90h] [rbp-9h]
  __int16 v17; // [rsp+ACh] [rbp+13h]
  const wchar_t *v18; // [rsp+B8h] [rbp+1Fh]

  if ( (_DWORD)JpegQuantizationTables )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    memset_0(v14, 0, 0x50uLL);
    rgsabound.lLbound = 0;
    v16 = L"Luminance";
    rgsabound.cElements = 64;
    v15 = 8195;
    v18 = L"Chrominance";
    v17 = 8195;
    *(_OWORD *)psa = 0LL;
    v12 = 0LL;
    *(_OWORD *)v13 = 0LL;
    v4 = SafeArrayCreate(3u, 1u, &rgsabound);
    v10.lLbound = 0;
    psa[1] = v4;
    LOWORD(psa[0]) = 8195;
    v10.cElements = 64;
    v5 = SafeArrayCreate(3u, 1u, &v10);
    v6 = psa[1];
    v13[0] = v5;
    WORD4(v12) = 8195;
    if ( psa[1] && v5 )
    {
      v3 = SafeArrayAccessData(psa[1], &ppvData);
      if ( v3 >= 0 )
      {
        memcpy_s(ppvData, 0x100uLL, &unk_1805BAAB4, 0x100uLL);
        v3 = SafeArrayUnaccessData(psa[1]);
        if ( v3 >= 0 )
        {
          v3 = SafeArrayAccessData(v13[0], &ppvData);
          if ( v3 >= 0 )
          {
            memcpy_s(ppvData, 0x100uLL, &unk_1805BABB4, 0x100uLL);
            v3 = SafeArrayUnaccessData(v13[0]);
            if ( v3 >= 0 )
              v3 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, SAFEARRAY **))(*(_QWORD *)a2 + 32LL))(
                     a2,
                     2LL,
                     v14,
                     psa);
          }
        }
      }
      v5 = v13[0];
      v6 = psa[1];
    }
    else
    {
      v3 = -2147024882;
    }
    if ( v6 )
    {
      SafeArrayDestroy(v6);
      v5 = v13[0];
    }
    if ( v5 )
      SafeArrayDestroy(v5);
  }
  return (unsigned int)v3;
}
