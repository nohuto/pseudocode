/*
 * XREFs of ?InitVolumeAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101C99B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QAEKXZ @ 0x101CBD16 (-Release@CAutoPlayHandlerChooser@@QAEKXZ.c)
 *     ??0CAutoplayDialog@@QAE@XZ @ 0x101CEB99 (--0CAutoplayDialog@@QAE@XZ.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101CF4F0 (-InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@.c)
 *     ?PropertiesMatch@CAutoplayDialog@@QAEHKH@Z @ 0x101D05C4 (-PropertiesMatch@CAutoplayDialog@@QAEHKH@Z.c)
 */

int __stdcall CAutoPlayUI::InitVolumeAutoplay(
        CAutoPlayUI *this,
        struct IAutoPlayDeviceDataManager *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        int a10,
        unsigned __int16 *a11,
        unsigned __int16 *a12,
        HWND hWnd)
{
  signed int inited; // edi
  CAutoplayDialog *v14; // ecx
  int v15; // esi
  CAutoPlayHandlerChooser *v16; // ecx
  HANDLE EventW; // eax
  signed int LastError; // eax
  bool v19; // sf
  CAutoplayDialog *v20; // eax
  CAutoplayDialog *v21; // eax
  signed int v22; // eax
  bool v23; // sf
  char v25; // [esp+13h] [ebp-1h]

  inited = -2147024882;
  v25 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v14 = (CAutoplayDialog *)*((_DWORD *)this + 3);
  if ( v14 )
  {
    v15 = CAutoplayDialog::PropertiesMatch(v14, a5, a10);
    CAutoPlayHandlerChooser::Release(v16);
    *((_DWORD *)this + 3) = 0;
    if ( v15 )
    {
      inited = -2147024713;
      goto LABEL_22;
    }
  }
  if ( *((_DWORD *)this + 10) == -1 || !*((_DWORD *)this + 10) )
  {
    EventW = CreateEventW(0, 1, 0, 0);
    *((_DWORD *)this + 10) = EventW;
    if ( EventW )
    {
      inited = 0;
      goto LABEL_11;
    }
    LastError = GetLastError();
    inited = LastError;
    v19 = LastError < 0;
    if ( LastError > 0 )
    {
      inited = (unsigned __int16)LastError | 0x80070000;
      v19 = 1;
    }
    if ( !v19 )
    {
LABEL_11:
      v20 = (CAutoplayDialog *)operator new(0x15Cu);
      if ( v20 )
        v21 = CAutoplayDialog::CAutoplayDialog(v20);
      else
        v21 = 0;
      *((_DWORD *)this + 3) = v21;
      if ( !v21 )
        goto LABEL_22;
      _InterlockedIncrement((volatile signed __int32 *)v21 + 36);
      inited = CAutoplayDialog::InitVolumeAutoplay(
                 *((CAutoplayDialog **)this + 3),
                 a2,
                 a3,
                 a4,
                 a5,
                 a6,
                 a7,
                 a8,
                 a9,
                 a10,
                 a11,
                 a12,
                 hWnd);
      v25 = 1;
      if ( inited < 0 )
        goto LABEL_21;
      if ( !SHCreateThread(CAutoplayDialog::ThreadProc, *((void **)this + 3), 0x2Au, 0) )
      {
        v22 = GetLastError();
        inited = v22;
        v23 = v22 < 0;
        if ( v22 <= 0 )
          goto LABEL_20;
        inited = (unsigned __int16)v22 | 0x80070000;
      }
      v23 = inited < 0;
LABEL_20:
      if ( !v23 )
        goto LABEL_22;
LABEL_21:
      CAutoPlayHandlerChooser::Release(*((CAutoPlayHandlerChooser **)this + 3));
      *((_DWORD *)this + 3) = 0;
    }
  }
LABEL_22:
  if ( hWnd && !v25 )
    DestroyWindow(hWnd);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return inited;
}
