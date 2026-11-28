/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x180482B28
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18048305C (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z @ 0x1803FD3AC (--4-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x180482D4C (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AddFrameToWICBitmap(
        struct IWICImagingFactory *a1,
        __int64 a2,
        struct IWICBitmapSource *a3,
        struct _GUID *a4)
{
  __int64 (__fastcall *v8)(__int64, __int64 *, __int64 *); // rbx
  int v9; // ebx
  enum WICBitmapDitherType v10; // r9d
  __int64 v11; // rax
  struct IWICBitmapSource *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v16; // [rsp+3Ch] [rbp-35h] BYREF
  struct IWICBitmapSource *v17; // [rsp+40h] [rbp-31h] BYREF
  __int64 v18; // [rsp+48h] [rbp-29h] BYREF
  struct _GUID v19; // [rsp+50h] [rbp-21h] BYREF
  struct _GUID v20; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v21[16]; // [rsp+70h] [rbp-1h] BYREF

  v14 = 0LL;
  v18 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a2 + 80LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  v9 = v8(a2, &v14, &v18);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v21);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, v18);
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))a3->lpVtbl->GetSize)(
               a3,
               &v15,
               &v16);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 32LL))(v14, v15, v16);
          if ( v9 >= 0 )
          {
            v20 = *a4;
            v9 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v14 + 48LL))(v14, &v20);
            if ( v9 >= 0 )
            {
              v17 = 0LL;
              v11 = *(_QWORD *)&v20.Data1 - *(_QWORD *)&a4->Data1;
              if ( *(_QWORD *)&v20.Data1 == *(_QWORD *)&a4->Data1 )
                v11 = *(_QWORD *)v20.Data4 - *(_QWORD *)a4->Data4;
              if ( v11 )
              {
                v19 = *a4;
                v9 = ConvertWICBitmapPixelFormat(a1, a3, &v19, v10, &v17);
              }
              else
              {
                Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=((__int64 *)&v17, (__int64)a3);
              }
              if ( v9 >= 0 )
              {
                v19.Data1 = 0;
                *(_DWORD *)&v19.Data2 = 0;
                *(_DWORD *)v19.Data4 = v15;
                *(_DWORD *)&v19.Data4[4] = v16;
                v9 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct _GUID *))(*(_QWORD *)v14 + 88LL))(
                       v14,
                       v17,
                       &v19);
                if ( v9 >= 0 )
                  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 96LL))(v14);
              }
              v12 = v17;
              if ( v17 )
              {
                v17 = 0LL;
                ((void (__fastcall *)(struct IWICBitmapSource *))v12->lpVtbl->Release)(v12);
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return (unsigned int)v9;
}
