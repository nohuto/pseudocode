/*
 * XREFs of ?GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z @ 0x180359410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800B5B9C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?SaveScreenshotToFileAsync@ClickNote@@AEAAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18035A110 (-SaveScreenshotToFileAsync@ClickNote@@AEAAJPEBGPEAUHWND__@@PEAPEAU-$IAsyncOperation@_N@Foundatio.c)
 *     ?MakeDssTokenFromPath@ClickNoteCommon@@SAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180438A20 (-MakeDssTokenFromPath@ClickNoteCommon@@SAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ClickNote::GetScreenShotToken(ClickNote *this, unsigned __int16 **a2)
{
  int v4; // edi
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rbx
  int DssTokenFromPath; // eax
  unsigned __int16 *v15; // rax
  __int64 v16; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h]
  __int64 v20; // [rsp+48h] [rbp-C0h]
  __int64 v21; // [rsp+50h] [rbp-B8h]
  WCHAR Buffer[264]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  v21 = -2LL;
  *a2 = 0LL;
  if ( GetTempPathW(0x105u, Buffer) )
  {
    v5 = PathCchAppend(Buffer, 0x105uLL, L"Screenshot.png");
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x272,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v9 = ClickNote::SaveScreenshotToFileAsync((char *)this - 104, Buffer, v8, &v17);
    v4 = v9;
    if ( v9 >= 0 )
    {
      v13 = v17;
      v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
             v17,
             8u,
             v10);
      if ( v4 < 0 || (v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 64LL))(v13, &v16), v4 < 0) )
      {
        v12 = 634LL;
      }
      else
      {
        if ( (_BYTE)v16 )
        {
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          DssTokenFromPath = ClickNoteCommon::MakeDssTokenFromPath(Buffer, &v18);
          v4 = DssTokenFromPath;
          if ( DssTokenFromPath >= 0 )
          {
            v15 = v18;
            v18 = 0LL;
            v20 = 0LL;
            v19 = 0LL;
            *a2 = v15;
            v4 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x27F,
              (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
              (const char *)(unsigned int)DssTokenFromPath);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          goto LABEL_18;
        }
        v4 = -2147467259;
        v12 = 635LL;
      }
      v11 = (unsigned int)v4;
    }
    else
    {
      v11 = (unsigned int)v9;
      v12 = 630LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)v11);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    return (unsigned int)v4;
  }
  v4 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x271,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)0x80004005LL);
  return (unsigned int)v4;
}
