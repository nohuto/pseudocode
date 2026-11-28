/*
 * XREFs of ?SetJpegQuantizationTableOptions@@YGJW4JpegQuantizationTableTypes@@PAUIPropertyBag2@@@Z @ 0x1030516B
 * Callers:
 *     ?AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x10302D62 (-AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUI.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __usercall SetJpegQuantizationTableOptions@<eax>(int a1@<edx>, int a2@<edi>)
{
  HRESULT v3; // esi
  SAFEARRAY *v4; // eax
  SAFEARRAY *v5; // ecx
  rsize_t v7; // [esp-10h] [ebp-90h]
  rsize_t v8; // [esp-10h] [ebp-90h]
  size_t v9; // [esp-8h] [ebp-88h]
  rsize_t v10; // [esp-4h] [ebp-84h]
  rsize_t v11; // [esp-4h] [ebp-84h]
  SAFEARRAYBOUND v12; // [esp+8h] [ebp-78h] BYREF
  SAFEARRAYBOUND rgsabound; // [esp+10h] [ebp-70h] BYREF
  SAFEARRAY *v14[8]; // [esp+18h] [ebp-68h] BYREF
  void *ppvData; // [esp+38h] [ebp-48h] BYREF
  _BYTE v16[4]; // [esp+3Ch] [ebp-44h] BYREF
  __int16 v17; // [esp+40h] [ebp-40h]
  const wchar_t *v18; // [esp+48h] [ebp-38h]
  __int16 v19; // [esp+60h] [ebp-20h]
  const wchar_t *v20; // [esp+68h] [ebp-18h]

  if ( JpegQuantizationTables )
    return -2147418113;
  HIDWORD(v9) = a2;
  LODWORD(v9) = 64;
  memset(v16, 0, v9);
  v18 = L"Luminance";
  v20 = L"Chrominance";
  v17 = 8195;
  v19 = 8195;
  memset(v14, 0, sizeof(v14));
  rgsabound.cElements = 64;
  rgsabound.lLbound = 0;
  v14[2] = SafeArrayCreate(3u, 1u, &rgsabound);
  LOWORD(v14[0]) = 8195;
  v12.cElements = 64;
  v12.lLbound = 0;
  v4 = SafeArrayCreate(3u, 1u, &v12);
  v14[6] = v4;
  LOWORD(v14[4]) = 8195;
  v5 = v14[2];
  if ( v14[2] && v4 )
  {
    v3 = SafeArrayAccessData(v14[2], &ppvData);
    if ( v3 >= 0 )
    {
      HIDWORD(v7) = &unk_1043AC94;
      LODWORD(v7) = 256;
      _memcpy_s(ppvData, v7, (const void *const)0x100, v10);
      v3 = SafeArrayUnaccessData(v14[2]);
      if ( v3 >= 0 )
      {
        v3 = SafeArrayAccessData(v14[6], &ppvData);
        if ( v3 >= 0 )
        {
          HIDWORD(v8) = &unk_1043AD94;
          LODWORD(v8) = 256;
          _memcpy_s(ppvData, v8, (const void *const)0x100, v11);
          v3 = SafeArrayUnaccessData(v14[6]);
          if ( v3 >= 0 )
            v3 = (*(int (__thiscall **)(_DWORD, int, int, _BYTE *, SAFEARRAY **))(*(_DWORD *)a1 + 16))(
                   *(_DWORD *)(*(_DWORD *)a1 + 16),
                   a1,
                   2,
                   v16,
                   v14);
        }
      }
    }
    v4 = v14[6];
    v5 = v14[2];
  }
  else
  {
    v3 = -2147024882;
  }
  if ( v5 )
  {
    SafeArrayDestroy(v5);
    v4 = v14[6];
  }
  if ( v4 )
    SafeArrayDestroy(v4);
  return v3;
}
