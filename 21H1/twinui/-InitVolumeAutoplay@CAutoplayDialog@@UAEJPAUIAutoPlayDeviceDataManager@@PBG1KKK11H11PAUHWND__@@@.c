/*
 * XREFs of ?InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101CF4F0
 * Callers:
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101C99B0 (-InitVolumeAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IAEJKPAPAG@Z @ 0x101CB106 (-GetContentTypeString@CAutoPlayHandlerChooser@@IAEJKPAPAG@Z.c)
 *     ?Init@CAutoPlayHandlerChooser@@UAEJPBG00@Z @ 0x101CB500 (-Init@CAutoPlayHandlerChooser@@UAEJPBG00@Z.c)
 *     ?SetToastText@CAutoPlayHandlerChooser@@IAEJPBG@Z @ 0x101CBF8A (-SetToastText@CAutoPlayHandlerChooser@@IAEJPBG@Z.c)
 *     _WPP_SF_SSDDD@36 @ 0x101D4500 (_WPP_SF_SSDDD@36.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

int __thiscall CAutoplayDialog::InitVolumeAutoplay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        int a10,
        unsigned __int16 *a11,
        unsigned __int16 *a12,
        HWND a13)
{
  unsigned __int16 *v13; // edx
  const unsigned __int16 *v15; // ecx
  bool v16; // zf
  int ContentTypeString; // esi
  int v18; // ecx
  HANDLE EventW; // eax
  signed int LastError; // eax
  bool v21; // sf
  HANDLE v22; // eax
  signed int v23; // eax
  bool v24; // sf
  unsigned int v25; // kr00_4
  unsigned int v26; // kr04_4
  unsigned int v27; // kr08_4
  CAutoPlayHandlerChooser *v28; // ecx
  int v29; // esi
  __int16 v30; // ax
  unsigned int v32; // [esp+0h] [ebp-448h]
  const unsigned __int16 *v33; // [esp+4h] [ebp-444h]
  LPVOID pv; // [esp+18h] [ebp-430h] BYREF
  WCHAR Buffer[2]; // [esp+1Ch] [ebp-42Ch] BYREF
  unsigned __int16 *v36; // [esp+20h] [ebp-428h] BYREF
  unsigned __int16 v37[256]; // [esp+24h] [ebp-424h] BYREF
  unsigned __int16 v38[272]; // [esp+224h] [ebp-224h] BYREF

  v13 = a3;
  pv = a8;
  v15 = a4;
  v36 = a3;
  *(_DWORD *)Buffer = a4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_SSDDD(*((_DWORD *)WPP_GLOBAL_Control + 14), *((_DWORD *)WPP_GLOBAL_Control + 15), a3, a4, a5, a6, a7);
    v15 = *(const unsigned __int16 **)Buffer;
    v13 = v36;
  }
  v16 = pv == 0;
  ContentTypeString = -2147024809;
  *((_DWORD *)this + 35) = a13;
  if ( !v16 )
  {
    if ( a9 )
    {
      if ( v13 )
      {
        if ( v15 )
        {
          v18 = *v15;
          if ( (unsigned int)(v18 - 97) <= 0x19 || (unsigned int)(v18 - 65) <= 0x19 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
              (int *)this + 64,
              (int)a2);
            *((_DWORD *)this + 57) = a7;
            *((_DWORD *)this + 65) = a10;
            EventW = CreateEventW(0, 1, 0, 0);
            *((_DWORD *)this + 62) = EventW;
            if ( EventW )
              goto LABEL_15;
            LastError = GetLastError();
            ContentTypeString = LastError;
            v21 = LastError < 0;
            if ( LastError > 0 )
            {
              ContentTypeString = (unsigned __int16)LastError | 0x80070000;
              v21 = 1;
            }
            if ( !v21 )
            {
LABEL_15:
              v22 = CreateEventW(0, 1, 0, 0);
              *((_DWORD *)this + 63) = v22;
              if ( v22 )
              {
                ContentTypeString = 0;
LABEL_20:
                if ( a12 )
                {
                  v25 = wcslen(a12);
                  ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(a12, v25, v25, (unsigned __int16 **)this + 3);
                }
                if ( ContentTypeString >= 0 )
                {
                  v26 = wcslen(v36);
                  ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(v36, v26, v26, (unsigned __int16 **)this + 2);
                  if ( ContentTypeString >= 0 )
                  {
                    v27 = wcslen(*(const unsigned __int16 **)Buffer);
                    ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(
                                          *(unsigned __int16 **)Buffer,
                                          v27,
                                          v27,
                                          (unsigned __int16 **)this + 59);
                    if ( ContentTypeString >= 0 )
                    {
                      if ( a11 )
                      {
                        StringCchCopyW(39, (char *)this + 16, a11, v32, v33);
                        CLSIDFromString((LPCOLESTR)a11, (LPCLSID)this + 6);
                      }
                      *((_DWORD *)this + 67) = a6;
                      *((_DWORD *)this + 61) = a5;
                      if ( (a5 & 0x70F00) == 0 )
                        *((_DWORD *)this + 57) |= 0x40u;
                      ContentTypeString = StringCchPrintfW(v37, 0x100u, L"%c%s%c", 8234, pv, 8236);
                      if ( ContentTypeString >= 0 )
                      {
                        v28 = (CAutoPlayHandlerChooser *)v38;
                        if ( *a9 )
                        {
                          ContentTypeString = StringCchCopyW(272, (char *)v38, a9, v32, v33);
                        }
                        else
                        {
                          v29 = 272;
                          do
                          {
                            if ( v29 == -2147483374 )
                              break;
                            v30 = *(_WORD *)((char *)v28 + (char *)L"shell32.dll,0" - (char *)v38);
                            if ( !v30 )
                              break;
                            *(_WORD *)v28 = v30;
                            v28 = (CAutoPlayHandlerChooser *)((char *)v28 + 2);
                            --v29;
                          }
                          while ( v29 );
                          if ( !v29 )
                            v28 = (CAutoPlayHandlerChooser *)((char *)v28 - 2);
                          *(_WORD *)v28 = 0;
                          ContentTypeString = v29 != 0 ? 0 : -2147024774;
                        }
                        if ( ContentTypeString >= 0 )
                        {
                          ContentTypeString = CAutoPlayHandlerChooser::GetContentTypeString(
                                                v28,
                                                *((_DWORD *)this + 61),
                                                (WCHAR *)&v36);
                          if ( ContentTypeString >= 0 )
                          {
                            ContentTypeString = SHFormatResMessageArgAlloc((int)&_ImageBase, 9978, Buffer, (int)v36);
                            if ( ContentTypeString >= 0 )
                            {
                              ContentTypeString = CAutoPlayHandlerChooser::Init(
                                                    (unsigned __int16 **)this,
                                                    v37,
                                                    *(unsigned __int16 **)Buffer,
                                                    v38);
                              if ( ContentTypeString >= 0 )
                              {
                                ContentTypeString = SHFormatResMessageArgAlloc(
                                                      (int)&_ImageBase,
                                                      9992,
                                                      (LPWSTR)&pv,
                                                      (int)v36);
                                if ( ContentTypeString >= 0 )
                                {
                                  ContentTypeString = CAutoPlayHandlerChooser::SetToastText(
                                                        (LPVOID *)this,
                                                        (unsigned __int16 *)pv);
                                  CoTaskMemFree(pv);
                                }
                              }
                              CoTaskMemFree(*(LPVOID *)Buffer);
                            }
                            CoTaskMemFree(v36);
                          }
                        }
                      }
                    }
                  }
                }
                return ContentTypeString;
              }
              v23 = GetLastError();
              ContentTypeString = v23;
              v24 = v23 < 0;
              if ( v23 > 0 )
              {
                ContentTypeString = (unsigned __int16)v23 | 0x80070000;
                v24 = 1;
              }
              if ( !v24 )
                goto LABEL_20;
            }
          }
        }
      }
    }
  }
  return ContentTypeString;
}
