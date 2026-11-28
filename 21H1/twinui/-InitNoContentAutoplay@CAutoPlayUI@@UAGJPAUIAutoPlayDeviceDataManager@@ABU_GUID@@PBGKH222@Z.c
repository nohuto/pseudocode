/*
 * XREFs of ?InitNoContentAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z @ 0x101C98F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QAEKXZ @ 0x101CBD16 (-Release@CAutoPlayHandlerChooser@@QAEKXZ.c)
 *     ??0CAutoplayDialog@@QAE@XZ @ 0x101CEB99 (--0CAutoplayDialog@@QAE@XZ.c)
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z @ 0x101CF230 (-InitNoContentAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z.c)
 */

int __stdcall CAutoPlayUI::InitNoContentAutoplay(
        CAutoPlayUI *this,
        struct IAutoPlayDeviceDataManager *a2,
        const struct _GUID *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9)
{
  signed int inited; // edi
  CAutoplayDialog *v10; // eax
  CAutoplayDialog *v11; // eax
  signed int LastError; // eax
  bool v13; // sf

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  inited = -2147024882;
  v10 = (CAutoplayDialog *)operator new(0x15Cu);
  if ( v10 )
    v11 = CAutoplayDialog::CAutoplayDialog(v10);
  else
    v11 = 0;
  *((_DWORD *)this + 3) = v11;
  if ( !v11 )
    goto LABEL_12;
  _InterlockedIncrement((volatile signed __int32 *)v11 + 36);
  inited = CAutoplayDialog::InitNoContentAutoplay(*((CAutoplayDialog **)this + 3), a2, a3, a4, a5, a6, a7, a8, a9);
  if ( inited < 0 )
  {
LABEL_11:
    CAutoPlayHandlerChooser::Release(*((CAutoPlayHandlerChooser **)this + 3));
    *((_DWORD *)this + 3) = 0;
    goto LABEL_12;
  }
  if ( !SHCreateThread(CAutoplayDialog::ThreadProcNoContent, *((void **)this + 3), 0x28u, 0) )
  {
    LastError = GetLastError();
    inited = LastError;
    v13 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_10;
    inited = (unsigned __int16)LastError | 0x80070000;
  }
  v13 = inited < 0;
LABEL_10:
  if ( v13 )
    goto LABEL_11;
LABEL_12:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return inited;
}
