/*
 * XREFs of ?InitDirectAutoPlay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z @ 0x101C9830
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QAEKXZ @ 0x101CBD16 (-Release@CAutoPlayHandlerChooser@@QAEKXZ.c)
 *     ??0CAutoplayDialog@@QAE@XZ @ 0x101CEB99 (--0CAutoplayDialog@@QAE@XZ.c)
 *     ?InitDirectAutoPlay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z @ 0x101CF040 (-InitDirectAutoPlay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z.c)
 */

int __stdcall CAutoPlayUI::InitDirectAutoPlay(
        CAutoPlayUI *this,
        struct IAutoPlayDeviceDataManager *a2,
        unsigned __int16 *a3,
        HWND hWnd)
{
  signed int inited; // edi
  CAutoplayDialog *v5; // eax
  CAutoplayDialog *v6; // eax
  signed int LastError; // eax
  bool v8; // sf

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  inited = -2147024882;
  v5 = (CAutoplayDialog *)operator new(0x15Cu);
  if ( v5 )
    v6 = CAutoplayDialog::CAutoplayDialog(v5);
  else
    v6 = 0;
  *((_DWORD *)this + 3) = v6;
  if ( !v6 )
  {
    if ( hWnd )
      DestroyWindow(hWnd);
    goto LABEL_14;
  }
  _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
  inited = CAutoplayDialog::InitDirectAutoPlay(*((CAutoplayDialog **)this + 3), a2, a3, hWnd);
  if ( inited < 0 )
  {
LABEL_11:
    CAutoPlayHandlerChooser::Release(*((CAutoPlayHandlerChooser **)this + 3));
    *((_DWORD *)this + 3) = 0;
    goto LABEL_14;
  }
  if ( !SHCreateThread(CAutoplayDialog::ThreadProc, *((void **)this + 3), 0x28u, 0) )
  {
    LastError = GetLastError();
    inited = LastError;
    v8 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_10;
    inited = (unsigned __int16)LastError | 0x80070000;
  }
  v8 = inited < 0;
LABEL_10:
  if ( v8 )
    goto LABEL_11;
LABEL_14:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return inited;
}
