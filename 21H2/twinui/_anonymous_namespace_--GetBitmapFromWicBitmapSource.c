/*
 * XREFs of _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x1802CD658
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1802E9660 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall anonymous_namespace_::GetBitmapFromWicBitmapSource(__int64 *a1, HGDIOBJ *a2, int a3, int a4)
{
  int v7; // eax
  unsigned int v8; // edi
  HDC CompatibleDC; // rax
  HDC v10; // rsi
  const char *v11; // r9
  HBITMAP v12; // r14
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r8
  int v15; // eax
  HDC v16; // r15
  HBITMAP CompatibleBitmap; // rax
  const char *v18; // r9
  HBITMAP v19; // rbx
  float v20; // xmm1_4
  const char *v21; // r9
  DWORD LastError; // edi
  __int64 wSrc; // [rsp+64h] [rbp-9Ch] BYREF
  HGDIOBJ ho; // [rsp+70h] [rbp-90h]
  void *ppvBits; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v28[6]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v29[2]; // [rsp+B0h] [rbp-50h] BYREF
  BITMAPINFO pbmi; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v28[1] = -2LL;
  LODWORD(ho) = a3;
  v28[2] = a1;
  wSrc = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *, char *))(*(_QWORD *)*a1 + 24LL))(*a1, &wSrc, (char *)&wSrc + 4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biWidth = wSrc;
    pbmi.bmiHeader.biHeight = -HIDWORD(wSrc);
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    CompatibleDC = CreateCompatibleDC(0LL);
    v10 = CompatibleDC;
    v28[3] = CompatibleDC;
    if ( CompatibleDC )
    {
      ppvBits = 0LL;
      v12 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
      v28[4] = v12;
      if ( v12 )
      {
        v29[0] = 0LL;
        v29[1] = wSrc;
        v13 = 4LL * (unsigned int)wSrc;
        if ( v13 > 0xFFFFFFFF )
        {
          v8 = -2147024362;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x584,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)0x80070216LL);
          DeleteObject(v12);
          DeleteDC(v10);
        }
        else
        {
          v14 = HIDWORD(wSrc) * (unsigned __int64)(unsigned int)v13;
          if ( v14 > 0xFFFFFFFF )
          {
            v8 = -2147024362;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x587,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)0x80070216LL);
            DeleteObject(v12);
            DeleteDC(v10);
          }
          else
          {
            v15 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD, void *))(*(_QWORD *)*a1 + 56LL))(
                    *a1,
                    v29,
                    (unsigned int)v13,
                    (unsigned int)v14,
                    ppvBits);
            v8 = v15;
            if ( v15 >= 0 )
            {
              v16 = CreateCompatibleDC(0LL);
              v28[5] = v16;
              if ( v16 )
              {
                SelectObject(v10, v12);
                CompatibleBitmap = CreateCompatibleBitmap(v10, a3, a4);
                v19 = CompatibleBitmap;
                v28[0] = CompatibleBitmap;
                if ( CompatibleBitmap )
                {
                  SelectObject(v16, CompatibleBitmap);
                  v20 = fminf((float)(int)ho / (float)(int)wSrc, (float)a4 / (float)SHIDWORD(wSrc));
                  if ( StretchBlt(
                         v16,
                         (int)ho / 2 - (int)(float)((float)(int)wSrc * v20) / 2,
                         a4 / 2 - (int)(float)((float)SHIDWORD(wSrc) * v20) / 2,
                         (int)(float)((float)(int)wSrc * v20),
                         (int)(float)((float)SHIDWORD(wSrc) * v20),
                         v10,
                         0,
                         0,
                         wSrc,
                         SHIDWORD(wSrc),
                         0xCC0020u) )
                  {
                    if ( a2 != v28 )
                    {
                      ho = *a2;
                      if ( ho )
                      {
                        LastError = GetLastError();
                        DeleteObject(ho);
                        SetLastError(LastError);
                      }
                      *a2 = v19;
                      v19 = 0LL;
                      v28[0] = 0LL;
                    }
                    if ( v19 )
                      DeleteObject(v19);
                    DeleteDC(v16);
                    DeleteObject(v12);
                    DeleteDC(v10);
                    v8 = 0;
                  }
                  else
                  {
                    v8 = wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x59B,
                           (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                           v21);
                    DeleteObject(v19);
                    DeleteDC(v16);
                    DeleteObject(v12);
                    DeleteDC(v10);
                  }
                }
                else
                {
                  v8 = wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)0x590,
                         (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                         v18);
                  DeleteDC(v16);
                  DeleteObject(v12);
                  DeleteDC(v10);
                }
              }
              else
              {
                v8 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x58C,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  (const char *)0x8007000ELL);
                DeleteObject(v12);
                DeleteDC(v10);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x588,
                (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                (const char *)(unsigned int)v15);
              DeleteObject(v12);
              DeleteDC(v10);
            }
          }
        }
      }
      else
      {
        v8 = wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x57F,
               (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               v11);
        DeleteDC(v10);
      }
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x579,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56E,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return v8;
}
