/*
 * XREFs of ?GetSize@CDCompShellTabThumbnail@@UEAAJPEAUtagSIZE@@@Z @ 0x1801E8DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?GetSize@CDCompShellTabThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x1801E8D4C (-GetSize@CDCompShellTabThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompShellTabThumbnail::GetSize(CDCompShellTabThumbnail *this, struct tagSIZE *a2)
{
  void *v4; // rax
  HRESULT ThumbnailSourceSize; // ebx
  __int64 v6; // rdx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF
  float v13; // [rsp+58h] [rbp+28h] BYREF
  float v14; // [rsp+5Ch] [rbp+2Ch]
  struct tagSIZE v15; // [rsp+60h] [rbp+30h]

  *a2 = 0LL;
  if ( *((_QWORD *)this + 76) )
  {
    v4 = (void *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 70) + 24LL))((char *)this + 560);
    if ( !v4 )
    {
      v12 = 0LL;
      v8 = *((_QWORD *)this + 76);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v12);
      ThumbnailSourceSize = v9;
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v12 + 280LL))(v12, &v13);
        ThumbnailSourceSize = v9;
        if ( v9 >= 0 )
        {
          v15.cx = (int)v13;
          v15.cy = (int)v14;
          *a2 = v15;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          return 0LL;
        }
        v10 = 2364LL;
      }
      else
      {
        v10 = 2361LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      return (unsigned int)ThumbnailSourceSize;
    }
    ThumbnailSourceSize = DwmQueryThumbnailSourceSize(v4, a2);
    if ( ThumbnailSourceSize < 0 )
    {
      v6 = 2355LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)ThumbnailSourceSize);
      return (unsigned int)ThumbnailSourceSize;
    }
  }
  else
  {
    ThumbnailSourceSize = CDCompShellTabThumbnail::GetSize((CDCompShellTabThumbnail *)((char *)this - 24), 0LL, 0LL, a2);
    if ( ThumbnailSourceSize < 0 )
    {
      v6 = 2372LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
