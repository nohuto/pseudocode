/*
 * XREFs of ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x180170550
 * Callers:
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x180168F30 (-InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000D5F0 (SHFormatResMessageArgAlloc.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D548 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x18016B5C0 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x18017014C (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 */

__int64 __fastcall CAutoplayDialog::InitDirectAutoPlay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
        HWND a4)
{
  signed int v6; // ebx
  HANDLE EventW; // rax
  signed int LastError; // eax
  HANDLE v9; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  signed int v12; // eax
  __int64 v13; // rdx
  void *v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  unsigned __int16 *v17; // rcx
  unsigned __int16 v18; // ax
  unsigned __int16 *v19; // rax
  __int64 v21; // [rsp+20h] [rbp-268h]
  __int64 v22; // [rsp+20h] [rbp-268h]
  HLOCAL hMem; // [rsp+30h] [rbp-258h] BYREF
  HLOCAL v24; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v25[272]; // [rsp+40h] [rbp-248h] BYREF

  *((_QWORD *)this + 20) = a4;
  v6 = -2147024809;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (__int64 *)this + 47,
      (__int64)a2);
    *((_DWORD *)this + 82) = 66;
    *((_DWORD *)this + 96) = 1;
    *((_DWORD *)this + 97) = 1;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 45) = EventW;
    if ( EventW )
      goto LABEL_6;
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 >= 0 )
    {
LABEL_6:
      v9 = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)this + 46) = v9;
      if ( v9 )
        goto LABEL_10;
      v12 = GetLastError();
      v6 = v12;
      if ( v12 > 0 )
        v6 = (unsigned __int16)v12 | 0x80070000;
      if ( v6 >= 0 )
      {
LABEL_10:
        v6 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, L"TapAndSend", 0xAuLL, v21, (void **)this + 2);
        if ( v6 >= 0 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( a3[v15] );
          v6 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a3, v15, v22, (void **)this + 42);
          if ( v6 >= 0 )
          {
            *((_DWORD *)this + 88) = 0;
            v16 = 272LL;
            v17 = v25;
            do
            {
              if ( v16 == -2147483374 )
                break;
              v18 = *(unsigned __int16 *)((char *)v17 + (char *)L"shell32.dll,0" - (char *)v25);
              if ( !v18 )
                break;
              *v17++ = v18;
              --v16;
            }
            while ( v16 );
            v19 = v17 - 1;
            if ( v16 )
              v19 = v17;
            *v19 = 0;
            v6 = v16 == 0 ? 0x8007007A : 0;
            if ( v16 )
            {
              v6 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9976LL, (__int64)&v24);
              if ( v6 >= 0 )
              {
                v6 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9918LL, (__int64)&hMem);
                if ( v6 >= 0 )
                {
                  v6 = CAutoPlayHandlerChooser::Init(
                         (void **)this,
                         (const unsigned __int16 *)hMem,
                         (const unsigned __int16 *)v24,
                         v25);
                  LocalFree(hMem);
                }
                LocalFree(v24);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
