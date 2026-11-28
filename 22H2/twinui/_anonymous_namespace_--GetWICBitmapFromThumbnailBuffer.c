/*
 * XREFs of _anonymous_namespace_::GetWICBitmapFromThumbnailBuffer @ 0x1802CC2F0
 * Callers:
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1802E4144 (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetThumbnailImageInfo @ 0x1802CC268 (_anonymous_namespace_--GetThumbnailImageInfo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::GetWICBitmapFromThumbnailBuffer(__int64 a1, __int64 a2)
{
  int ThumbnailImageInfo; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  __int64 v6; // rdx
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v9[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  unsigned int v11; // [rsp+90h] [rbp+20h] BYREF
  unsigned int v12; // [rsp+98h] [rbp+28h] BYREF

  v9[1] = -2LL;
  v9[0] = 0LL;
  v12 = 0;
  v11 = 0;
  ThumbnailImageInfo = anonymous_namespace_::GetThumbnailImageInfo(a1, v9, &v12, &v11);
  v4 = ThumbnailImageInfo;
  if ( ThumbnailImageInfo >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, GUID *, unsigned int, unsigned int, _QWORD, __int64))(*(_QWORD *)ppv + 160LL))(
             ppv,
             v12,
             v11,
             &GUID_WICPixelFormat32bppBGRA,
             4 * v12,
             4 * v12 * v11,
             v9[0],
             a2);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 1495LL;
    }
    else
    {
      v6 = 1486LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v5);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5CA,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ThumbnailImageInfo);
  return v4;
}
