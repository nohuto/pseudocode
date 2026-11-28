/*
 * XREFs of ?InitDirectAutoPlay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z @ 0x101CF040
 * Callers:
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z @ 0x101C9830 (-InitDirectAutoPlay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 *     ?Init@CAutoPlayHandlerChooser@@UAEJPBG00@Z @ 0x101CB500 (-Init@CAutoPlayHandlerChooser@@UAEJPBG00@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

int __thiscall CAutoplayDialog::InitDirectAutoPlay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        unsigned __int16 *a3,
        HWND a4)
{
  int v4; // esi
  HANDLE EventW; // eax
  signed int LastError; // eax
  bool v8; // sf
  HANDLE v9; // eax
  int v10; // ecx
  signed int v11; // eax
  bool v12; // sf
  unsigned int v13; // kr00_4
  unsigned __int16 *v14; // ecx
  int v15; // esi
  unsigned __int16 v16; // ax
  int v17; // eax
  int v19; // [esp+0h] [ebp-238h]
  int v20; // [esp+0h] [ebp-238h]
  HLOCAL v21; // [esp+Ch] [ebp-22Ch] BYREF
  HLOCAL hMem; // [esp+10h] [ebp-228h] BYREF
  unsigned __int16 v23[272]; // [esp+14h] [ebp-224h] BYREF

  v4 = -2147024809;
  *((_DWORD *)this + 35) = a4;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
      (int *)this + 64,
      (int)a2);
    *((_DWORD *)this + 57) = 66;
    *((_DWORD *)this + 65) = 1;
    *((_DWORD *)this + 66) = 1;
    EventW = CreateEventW(0, 1, 0, 0);
    *((_DWORD *)this + 62) = EventW;
    if ( EventW )
      goto LABEL_6;
    LastError = GetLastError();
    v4 = LastError;
    v8 = LastError < 0;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
    {
LABEL_6:
      v9 = CreateEventW(0, 1, 0, 0);
      *((_DWORD *)this + 63) = v9;
      if ( v9 )
        goto LABEL_10;
      v11 = GetLastError();
      v4 = v11;
      v12 = v11 < 0;
      if ( v11 > 0 )
      {
        v4 = (unsigned __int16)v11 | 0x80070000;
        v12 = 1;
      }
      if ( !v12 )
      {
LABEL_10:
        v4 = _AllocStringWorker<CTCoAllocPolicy>(L"TapAndSend", 0xAu, v10, (unsigned __int16 **)this + 2);
        if ( v4 >= 0 )
        {
          v13 = wcslen(a3);
          v4 = _AllocStringWorker<CTCoAllocPolicy>(a3, v13, v13, (unsigned __int16 **)this + 59);
          if ( v4 >= 0 )
          {
            v14 = v23;
            *((_DWORD *)this + 61) = 0;
            v15 = 272;
            do
            {
              if ( v15 == -2147483374 )
                break;
              v16 = *(unsigned __int16 *)((char *)v14 + (char *)L"shell32.dll,0" - (char *)v23);
              if ( !v16 )
                break;
              *v14++ = v16;
              --v15;
            }
            while ( v15 );
            v17 = v15;
            if ( !v15 )
              --v14;
            *v14 = 0;
            v4 = v15 != 0 ? 0 : -2147024774;
            if ( v17 )
            {
              v4 = SHFormatResMessageArgAlloc((int)&_ImageBase, 9976, (LPWSTR)&v21, v19);
              if ( v4 >= 0 )
              {
                v4 = SHFormatResMessageArgAlloc((int)&_ImageBase, 9918, (LPWSTR)&hMem, v20);
                if ( v4 >= 0 )
                {
                  v4 = CAutoPlayHandlerChooser::Init(
                         (unsigned __int16 **)this,
                         (unsigned __int16 *)hMem,
                         (unsigned __int16 *)v21,
                         v23);
                  LocalFree(hMem);
                }
                LocalFree(v21);
              }
            }
          }
        }
      }
    }
  }
  return v4;
}
