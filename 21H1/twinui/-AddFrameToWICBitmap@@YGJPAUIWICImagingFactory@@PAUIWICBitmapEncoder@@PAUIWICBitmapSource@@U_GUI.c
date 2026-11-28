/*
 * XREFs of ?AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x10302D62
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@U3@W4EncodingOptions@@PAPAUIStream@@@Z @ 0x1030469B (-GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ?ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PAPAU2@@Z @ 0x102A1C7B (-ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmap.c)
 *     ?SetJpegQuantizationTableOptions@@YGJW4JpegQuantizationTableTypes@@PAUIPropertyBag2@@@Z @ 0x1030516B (-SetJpegQuantizationTableOptions@@YGJW4JpegQuantizationTableTypes@@PAUIPropertyBag2@@@Z.c)
 */

int __fastcall AddFrameToWICBitmap(int a1, int a2, int a3, char a4, __int64 a5, __int64 a6)
{
  int v6; // esi
  int v7; // eax
  struct IWICImagingFactory *v8; // ecx
  size_t v10; // [esp-4h] [ebp-8Ch]
  size_t v11; // [esp-4h] [ebp-8Ch]
  enum WICBitmapDitherType v12; // [esp+0h] [ebp-88h]
  struct IWICBitmapSource **v13; // [esp+4h] [ebp-84h]
  int v15; // [esp+14h] [ebp-74h] BYREF
  int v16; // [esp+18h] [ebp-70h] BYREF
  struct IWICBitmapSource v17; // [esp+1Ch] [ebp-6Ch] BYREF
  int v18; // [esp+20h] [ebp-68h] BYREF
  int v19; // [esp+24h] [ebp-64h] BYREF
  struct _GUID v20[2]; // [esp+28h] [ebp-60h] BYREF
  _BYTE Buf1[16]; // [esp+48h] [ebp-40h] BYREF
  struct _GUID Buf2; // [esp+58h] [ebp-30h] BYREF
  int v23; // [esp+68h] [ebp-20h] BYREF
  int v24; // [esp+6Ch] [ebp-1Ch]
  int v25; // [esp+70h] [ebp-18h]
  int v26; // [esp+74h] [ebp-14h]
  int v27; // [esp+84h] [ebp-4h]

  v16 = a2;
  *(_QWORD *)&Buf2.Data1 = a5;
  v19 = 0;
  *(_QWORD *)Buf2.Data4 = a6;
  v27 = 1;
  v18 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  v6 = (*(int (__thiscall **)(_DWORD, int, int *, int *))(*(_DWORD *)v16 + 40))(
         *(_DWORD *)(*(_DWORD *)v16 + 40),
         v16,
         &v19,
         &v18);
  if ( v6 < 0 )
    goto LABEL_22;
  v6 = (*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v16 + 16))(*(_DWORD *)(*(_DWORD *)v16 + 16), v16, Buf1);
  if ( v6 < 0 )
    goto LABEL_22;
  LODWORD(v10) = 16;
  if ( !memcmp(Buf1, &GUID_ContainerFormatBmp, v10) && (a4 & 1) != 0 )
  {
    v24 = 0;
    v26 = 0;
    memset(v20, 0, sizeof(v20));
    v23 = 11;
    *(_DWORD *)&v20[0].Data4[4] = L"EnableV5Header32bppBGRA";
    v25 = 0xFFFF;
    v7 = (*(int (__thiscall **)(_DWORD, int, int, struct _GUID *, int *))(*(_DWORD *)v18 + 16))(
           *(_DWORD *)(*(_DWORD *)v18 + 16),
           v18,
           1,
           v20,
           &v23);
LABEL_9:
    v6 = v7;
    goto LABEL_10;
  }
  LODWORD(v11) = 16;
  if ( !memcmp(Buf1, &GUID_ContainerFormatJpeg, v11) && (a4 & 2) != 0 )
  {
    v7 = SetJpegQuantizationTableOptions();
    goto LABEL_9;
  }
LABEL_10:
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v19 + 12))(*(_DWORD *)(*(_DWORD *)v19 + 12), v19, v18);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, int, int *, int *))(*(_DWORD *)a3 + 12))(
             *(_DWORD *)(*(_DWORD *)a3 + 12),
             a3,
             &v15,
             &v16);
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v19 + 16))(
               *(_DWORD *)(*(_DWORD *)v19 + 16),
               v19,
               v15,
               v16);
        if ( v6 >= 0 )
        {
          v20[1] = Buf2;
          v6 = (*(int (__thiscall **)(_DWORD, int, struct _GUID *))(*(_DWORD *)v19 + 24))(
                 *(_DWORD *)(*(_DWORD *)v19 + 24),
                 v19,
                 &v20[1]);
          if ( v6 >= 0 )
          {
            v17.lpVtbl = 0;
            LODWORD(v11) = 16;
            LOBYTE(v27) = 2;
            if ( !memcmp(&v20[1], &Buf2, v11) )
            {
              Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)&v17, a3);
            }
            else
            {
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
              v6 = ConvertWICBitmapPixelFormat(a3, a1, v8, &v17, Buf2, v12, v13);
            }
            if ( v6 >= 0 )
            {
              v23 = 0;
              v24 = 0;
              v25 = v15;
              v26 = v16;
              v6 = (*(int (__thiscall **)(_DWORD, int, struct IWICBitmapSourceVtbl *, int *))(*(_DWORD *)v19 + 44))(
                     *(_DWORD *)(*(_DWORD *)v19 + 44),
                     v19,
                     v17.lpVtbl,
                     &v23);
              if ( v6 >= 0 )
                v6 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 48))(*(_DWORD *)(*(_DWORD *)v19 + 48), v19);
            }
            LOBYTE(v27) = 1;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
          }
        }
      }
    }
  }
LABEL_22:
  LOBYTE(v27) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  v27 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  return v6;
}
