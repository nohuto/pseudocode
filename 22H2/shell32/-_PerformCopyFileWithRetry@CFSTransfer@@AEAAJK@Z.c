/*
 * XREFs of ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18046B0DC
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180462720 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ @ 0x180133888 (-_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x180463160 (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 *     ?_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z @ 0x180468F5C (-_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180469784 (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x180469910 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 *     ?_ReleaseFileHandles@CFSTransfer@@AEAAXXZ @ 0x18046B688 (-_ReleaseFileHandles@CFSTransfer@@AEAAXXZ.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x18046C3D4 (-_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180546194 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSTransfer::_PerformCopyFileWithRetry(CFSTransfer *this, unsigned int a2)
{
  char v4; // bp
  HRESULT ShouldRetryCopy; // ebx
  char v6; // si
  DWORD CopyFileFlagsFromTransferSourceFlags; // eax
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  HRESULT v10; // eax
  HRESULT v11; // r15d
  HRESULT v12; // eax
  struct IUnknown *v13; // rdx
  COPYFILE2_EXTENDED_PARAMETERS pExtendedParameters; // [rsp+20h] [rbp-68h] BYREF

  v4 = 0;
  ShouldRetryCopy = 2555908;
LABEL_2:
  v6 = 0;
  while ( ShouldRetryCopy == 2555908 || v4 )
  {
    ShouldRetryCopy = *((_DWORD *)this + 205);
    if ( ShouldRetryCopy >= 0 )
    {
      pExtendedParameters.dwSize = 32;
      pExtendedParameters.pProgressRoutine = (PCOPYFILE2_PROGRESS_ROUTINE)CFSTransfer::s_CopyProgressCallback;
      pExtendedParameters.pfCancel = 0LL;
      pExtendedParameters.pvCallbackContext = this;
      CopyFileFlagsFromTransferSourceFlags = CFSTransfer::_GetCopyFileFlagsFromTransferSourceFlags(this, a2);
      if ( v4 )
        CopyFileFlagsFromTransferSourceFlags |= 0x4000u;
      v8 = (const WCHAR *)*((_QWORD *)this + 34);
      v9 = (const WCHAR *)*((_QWORD *)this + 27);
      pExtendedParameters.dwCopyFlags = CopyFileFlagsFromTransferSourceFlags;
      v10 = CopyFile2(v9, v8, &pExtendedParameters);
      ShouldRetryCopy = v10;
      if ( v10 < 0 )
      {
        ShouldRetryCopy = CFSTransfer::_ShouldRetryCopy(this, v10, a2);
        if ( ShouldRetryCopy >= 0 )
          ShouldRetryCopy = CopyFile2(*((PCWSTR *)this + 27), *((PCWSTR *)this + 34), &pExtendedParameters);
      }
      v4 = 0;
      if ( v6 && ShouldRetryCopy >= 0 )
        goto LABEL_2;
      if ( ShouldRetryCopy == -2147023661 )
      {
        ShouldRetryCopy = *((_DWORD *)this + 24);
      }
      else if ( ShouldRetryCopy == -2147021846 )
      {
        if ( !*((_QWORD *)this + 10) )
          MicrosoftTelemetryAssertTriggeredNoArgs(this);
        CFSTransfer::_ReleaseFileHandles(this);
        ShouldRetryCopy = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
        if ( ShouldRetryCopy == -2147023673 )
        {
          DeleteFileWithRetry(*((LPCWSTR *)this + 34));
        }
        else
        {
          v4 = 1;
          v6 = 1;
        }
      }
      else if ( ShouldRetryCopy < 0 )
      {
        v11 = ShouldRetryCopy;
        if ( ShouldRetryCopy == -2147018896 )
          v6 = 1;
        if ( v6 && ShouldRetryCopy != -2147024713 && DeleteFileWithRetry(*((LPCWSTR *)this + 34)) )
          v6 = 0;
        if ( ((*((_DWORD *)this + 32) - 1) & 0xFFFFFFFD) != 0 )
          v12 = CFSTransfer::_HandleBaseApiErrorsDest((const unsigned __int16 **)this, ShouldRetryCopy, a2);
        else
          v12 = CFSTransfer::_HandleBaseApiErrorsSrc((const unsigned __int16 **)this, ShouldRetryCopy, a2, 0LL);
        ShouldRetryCopy = v12;
        if ( v12 == 2555907 )
          ShouldRetryCopy = v11;
      }
    }
  }
  if ( ShouldRetryCopy >= 0 && !(unsigned int)SHWindowsPolicy(&POLID_DisableMotWOnInsecurePathCopy) )
    CFSTransfer::_StampMotWOnDestFileIfNeeded(this, v13);
  return (unsigned int)ShouldRetryCopy;
}
