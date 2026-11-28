/*
 * XREFs of _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x102E1221
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AAEJHH@Z @ 0x102F7D42 (-_SetIconBitmap@NotesManager@@AAEJHH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?close_reset@?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHBITMAP__@@@Z @ 0x1023BD1F (-close_reset@-$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1-DeleteObject@@YGH0@ZU-$integral_constan.c)
 */

int __fastcall anonymous_namespace_::GetBitmapFromWicBitmapSource(void **a1, int a2, int a3, int a4)
{
  void *v4; // eax
  int LastError; // esi
  HDC CompatibleDC; // ebx
  void *v7; // edi
  int v8; // edx
  HDC v9; // edi
  int v10; // esi
  HBITMAP CompatibleBitmap; // eax
  double v12; // st6
  double v13; // st4
  HBITMAP v14; // eax
  unsigned int *v16; // [esp+0h] [ebp-C4h]
  unsigned int *v17; // [esp+0h] [ebp-C4h]
  const char *v18; // [esp+4h] [ebp-C0h]
  const char *v19; // [esp+8h] [ebp-BCh]
  HDC v20; // [esp+1Ch] [ebp-A8h] BYREF
  BOOL (__stdcall *v21)(HGDIOBJ); // [esp+20h] [ebp-A4h] BYREF
  void *v22; // [esp+24h] [ebp-A0h] BYREF
  BOOL (__stdcall *v23)(HDC); // [esp+28h] [ebp-9Ch] BYREF
  HDC v24; // [esp+2Ch] [ebp-98h] BYREF
  BOOL (__stdcall *v25)(HGDIOBJ); // [esp+30h] [ebp-94h] BYREF
  HBITMAP v26; // [esp+34h] [ebp-90h] BYREF
  HBITMAP v27; // [esp+38h] [ebp-8Ch]
  void **v28; // [esp+3Ch] [ebp-88h]
  HDC hdcDest; // [esp+40h] [ebp-84h]
  BOOL (__stdcall *v30)(HDC); // [esp+44h] [ebp-80h] BYREF
  HGDIOBJ h; // [esp+48h] [ebp-7Ch]
  HDC hdcSrc; // [esp+4Ch] [ebp-78h]
  int cy; // [esp+50h] [ebp-74h]
  int v34; // [esp+54h] [ebp-70h] BYREF
  void *ppvBits; // [esp+58h] [ebp-6Ch] BYREF
  int v36; // [esp+5Ch] [ebp-68h]
  unsigned int v37; // [esp+60h] [ebp-64h] BYREF
  HBITMAP v38; // [esp+64h] [ebp-60h] BYREF
  float v39; // [esp+68h] [ebp-5Ch]
  int wSrc; // [esp+6Ch] [ebp-58h] BYREF
  float v41; // [esp+70h] [ebp-54h]
  int hSrc; // [esp+74h] [ebp-50h] BYREF
  BITMAPINFO pbmi; // [esp+78h] [ebp-4Ch] BYREF
  _DWORD v44[7]; // [esp+A4h] [ebp-20h] BYREF
  int v45; // [esp+C0h] [ebp-4h]
  int retaddr; // [esp+C8h] [ebp+4h]

  v36 = a2;
  v28 = a1;
  v41 = *(float *)&a2;
  cy = a4;
  v39 = *(float *)&a4;
  v45 = 0;
  wSrc = 0;
  hSrc = 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int *, int *))(*(_DWORD *)a3 + 12))(
                 *(_DWORD *)(*(_DWORD *)a3 + 12),
                 a3,
                 &wSrc,
                 &hSrc);
  LastError = (int)v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1380,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4,
      (unsigned int)v16,
      v18,
      (int)v19);
    goto LABEL_39;
  }
  pbmi.bmiHeader.biWidth = wSrc;
  pbmi.bmiHeader.biHeight = -hSrc;
  pbmi.bmiHeader.biPlanes = 1;
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biBitCount = 32;
  memset(&pbmi.bmiHeader.biCompression, 0, 28);
  CompatibleDC = CreateCompatibleDC(0);
  hdcSrc = CompatibleDC;
  LOBYTE(v45) = 1;
  if ( CompatibleDC )
  {
    ppvBits = 0;
    v7 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0, 0);
    h = v7;
    LOBYTE(v45) = 2;
    if ( v7 )
    {
      v44[3] = hSrc;
      v44[0] = 0;
      v44[1] = 0;
      v44[2] = wSrc;
      v37 = 0;
      LastError = ULongLongToULong((int *)&v37, 4LL * (unsigned int)wSrc, v16);
      if ( LastError >= 0 )
      {
        v34 = 0;
        LastError = ULongLongToULong(&v34, (unsigned int)hSrc * (unsigned __int64)v37, v17);
        if ( LastError >= 0 )
        {
          LastError = (*(int (__thiscall **)(_DWORD, int, _DWORD *, unsigned int, int, void *))(*(_DWORD *)a3 + 28))(
                        *(_DWORD *)(*(_DWORD *)a3 + 28),
                        a3,
                        v44,
                        v37,
                        v34,
                        ppvBits);
          if ( LastError >= 0 )
          {
            v9 = CreateCompatibleDC(0);
            hdcDest = v9;
            LOBYTE(v45) = 3;
            if ( v9 )
            {
              SelectObject(CompatibleDC, h);
              v10 = v36;
              CompatibleBitmap = CreateCompatibleBitmap(CompatibleDC, v36, cy);
              v27 = CompatibleBitmap;
              v38 = CompatibleBitmap;
              LOBYTE(v45) = 4;
              if ( !CompatibleBitmap )
                goto LABEL_20;
              SelectObject(v9, CompatibleBitmap);
              *(float *)&v36 = (float)(unsigned int)wSrc;
              v41 = (float)SLODWORD(v41);
              v12 = v41 / *(float *)&v36;
              v41 = (float)(unsigned int)hSrc;
              v39 = (float)SLODWORD(v39);
              v13 = v39 / v41;
              if ( v13 <= v12 )
                v12 = v13;
              v39 = v12;
              v9 = hdcDest;
              if ( StretchBlt(
                     hdcDest,
                     v10 / 2 - (int)(*(float *)&v36 * v39) / 2,
                     cy / 2 - (int)(v39 * v41) / 2,
                     (int)(*(float *)&v36 * v39),
                     (int)(v39 * v41),
                     hdcSrc,
                     0,
                     0,
                     wSrc,
                     hSrc,
                     0xCC0020u) )
              {
                if ( v28 == (void **)&v38 )
                {
                  v14 = v38;
                }
                else
                {
                  if ( *v28 )
                    wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>::close_reset(*v28);
                  *v28 = v27;
                  v14 = 0;
                  v38 = 0;
                }
                LastError = 0;
              }
              else
              {
LABEL_20:
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                              v17,
                              (unsigned int)v18,
                              v19);
                v14 = v38;
              }
              LOBYTE(v45) = 5;
              if ( v14 )
              {
                v26 = v14;
                v25 = DeleteObject;
                wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v26);
              }
              CompatibleDC = hdcSrc;
              LOBYTE(v45) = 3;
            }
            else
            {
              LastError = -2147024882;
              wil::details::in1diag3::Return_Hr(
                1410,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                (void *)0x8007000E,
                (unsigned int)v17,
                v18,
                (int)v19);
            }
            LOBYTE(v45) = 6;
            if ( v9 )
            {
              v24 = v9;
              v23 = DeleteDC;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v24);
            }
            v7 = h;
            LOBYTE(v45) = 2;
            goto LABEL_33;
          }
          v8 = 1406;
        }
        else
        {
          v8 = 1405;
        }
      }
      else
      {
        v8 = 1402;
      }
      wil::details::in1diag3::Return_Hr(
        v8,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (void *)LastError,
        (unsigned int)v17,
        v18,
        (int)v19);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v16,
                    (unsigned int)v18,
                    v19);
    }
LABEL_33:
    LOBYTE(v45) = 7;
    if ( v7 )
    {
      v22 = v7;
      v21 = DeleteObject;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v22);
    }
    LOBYTE(v45) = 1;
    goto LABEL_36;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    1391,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)0x8007000E,
    (unsigned int)v16,
    v18,
    (int)v19);
LABEL_36:
  LOBYTE(v45) = 8;
  if ( CompatibleDC )
  {
    v20 = CompatibleDC;
    v30 = DeleteDC;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v30, &v20);
  }
  LOBYTE(v45) = 0;
LABEL_39:
  v45 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a3);
  return LastError;
}
