/*
 * XREFs of ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x18016EBA0
 * Callers:
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x180167240 (-InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000D5F0 (SHFormatResMessageArgAlloc.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D1B8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032140 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003FC98 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x1801691B0 (-GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x180169660 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x18016A4BC (-SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x18016E1EC (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     WPP_SF_SSDDD @ 0x180174AF4 (WPP_SF_SSDDD.c)
 */

__int64 __fastcall CAutoplayDialog::InitVolumeAutoplay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        int a10,
        const unsigned __int16 *a11,
        unsigned __int16 *a12,
        HWND a13)
{
  signed int ContentTypeString; // ebx
  int v18; // ecx
  HANDLE EventW; // rax
  signed int LastError; // eax
  HANDLE v21; // rax
  __int64 v22; // rdx
  signed int v23; // eax
  void *v24; // rcx
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  void *v29; // rcx
  CAutoPlayHandlerChooser *v30; // rcx
  __int64 v31; // rcx
  unsigned __int16 *v32; // rdx
  unsigned __int16 v33; // ax
  unsigned __int16 *v34; // rax
  __int64 v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+20h] [rbp-E0h]
  __int64 v38; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v39; // [rsp+40h] [rbp-C0h] BYREF
  LPCOLESTR lpsz; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v42[272]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v43[256]; // [rsp+280h] [rbp+180h] BYREF

  lpsz = (LPCOLESTR)a11;
  pv[0] = a12;
  v39 = a8;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_SSDDD(*((_QWORD *)WPP_GLOBAL_Control + 7), (_DWORD)a2, (_DWORD)a3, (_DWORD)a3, (__int64)a4, a5, a6, a7);
  }
  ContentTypeString = -2147024809;
  *((_QWORD *)this + 20) = a13;
  if ( a8 )
  {
    if ( a9 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          v18 = *a4;
          if ( (unsigned int)(v18 - 97) <= 0x19 || (unsigned int)(v18 - 65) <= 0x19 )
          {
            Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
              (__int64 *)this + 47,
              (__int64)a2);
            *((_DWORD *)this + 82) = a7;
            *((_DWORD *)this + 96) = a10;
            EventW = CreateEventW(0LL, 1, 0, 0LL);
            *((_QWORD *)this + 45) = EventW;
            if ( EventW )
              goto LABEL_15;
            LastError = GetLastError();
            ContentTypeString = LastError;
            if ( LastError > 0 )
              ContentTypeString = (unsigned __int16)LastError | 0x80070000;
            if ( ContentTypeString >= 0 )
            {
LABEL_15:
              v21 = CreateEventW(0LL, 1, 0, 0LL);
              *((_QWORD *)this + 46) = v21;
              if ( v21 )
              {
                ContentTypeString = 0;
LABEL_20:
                v24 = pv[0];
                v25 = -1LL;
                if ( pv[0] )
                {
                  v26 = -1LL;
                  do
                    ++v26;
                  while ( *((_WORD *)pv[0] + v26) );
                  ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(
                                        pv[0],
                                        v22,
                                        (const unsigned __int16 *)pv[0],
                                        v26,
                                        v36,
                                        (void **)this + 3);
                }
                if ( ContentTypeString >= 0 )
                {
                  v27 = -1LL;
                  do
                    ++v27;
                  while ( a3[v27] );
                  ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(v24, v22, a3, v27, v36, (void **)this + 2);
                  if ( ContentTypeString >= 0 )
                  {
                    do
                      ++v25;
                    while ( a4[v25] );
                    ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(v29, v28, a4, v25, v37, (void **)this + 42);
                    if ( ContentTypeString >= 0 )
                    {
                      if ( lpsz )
                      {
                        StringCchCopyW((char *)this + 32, 39LL, (char *)lpsz);
                        CLSIDFromString(lpsz, (LPCLSID)this + 7);
                      }
                      *((_DWORD *)this + 98) = a6;
                      *((_DWORD *)this + 88) = a5;
                      if ( (a5 & 0x70F00) == 0 )
                        *((_DWORD *)this + 82) |= 0x40u;
                      LODWORD(v38) = 8236;
                      ContentTypeString = StringCchPrintfW(v43, 0x100uLL, (size_t *)L"%c%s%c", 8234LL, v39, v38);
                      if ( ContentTypeString >= 0 )
                      {
                        if ( *a9 )
                        {
                          ContentTypeString = StringCchCopyW((char *)v42, 272LL, (char *)a9);
                        }
                        else
                        {
                          v31 = 272LL;
                          v32 = v42;
                          do
                          {
                            if ( v31 == -2147483374 )
                              break;
                            v33 = *(unsigned __int16 *)((char *)v32 + (char *)L"shell32.dll,0" - (char *)v42);
                            if ( !v33 )
                              break;
                            *v32++ = v33;
                            --v31;
                          }
                          while ( v31 );
                          v34 = v32 - 1;
                          if ( v31 )
                            v34 = v32;
                          v30 = (CAutoPlayHandlerChooser *)-v31;
                          ContentTypeString = v30 == 0LL ? 0x8007007A : 0;
                          *v34 = 0;
                        }
                        if ( ContentTypeString >= 0 )
                        {
                          ContentTypeString = CAutoPlayHandlerChooser::GetContentTypeString(
                                                v30,
                                                *((_DWORD *)this + 88),
                                                &v39);
                          if ( ContentTypeString >= 0 )
                          {
                            ContentTypeString = SHFormatResMessageArgAlloc(
                                                  (__int64)&_ImageBase,
                                                  9978LL,
                                                  (__int64)pv,
                                                  v39);
                            if ( ContentTypeString >= 0 )
                            {
                              ContentTypeString = CAutoPlayHandlerChooser::Init(
                                                    (void **)this,
                                                    v43,
                                                    (const unsigned __int16 *)pv[0],
                                                    v42);
                              if ( ContentTypeString >= 0 )
                              {
                                ContentTypeString = SHFormatResMessageArgAlloc(
                                                      (__int64)&_ImageBase,
                                                      9992LL,
                                                      (__int64)&lpsz,
                                                      v39);
                                if ( ContentTypeString >= 0 )
                                {
                                  ContentTypeString = CAutoPlayHandlerChooser::SetToastText(
                                                        (LPVOID *)this,
                                                        (const unsigned __int16 *)lpsz);
                                  CoTaskMemFree((LPVOID)lpsz);
                                }
                              }
                              CoTaskMemFree(pv[0]);
                            }
                            CoTaskMemFree(v39);
                          }
                        }
                      }
                    }
                  }
                }
                return (unsigned int)ContentTypeString;
              }
              v23 = GetLastError();
              ContentTypeString = v23;
              if ( v23 > 0 )
                ContentTypeString = (unsigned __int16)v23 | 0x80070000;
              if ( ContentTypeString >= 0 )
                goto LABEL_20;
            }
          }
        }
      }
    }
  }
  return (unsigned int)ContentTypeString;
}
