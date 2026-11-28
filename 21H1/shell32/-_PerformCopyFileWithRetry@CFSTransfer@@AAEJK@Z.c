/*
 * XREFs of ?_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z @ 0x69C19689
 * Callers:
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DeleteFileWithRetry@@YG_NPBG@Z @ 0x69C132AB (-DeleteFileWithRetry@@YG_NPBG@Z.c)
 *     ?_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AAEKK@Z @ 0x69C17D6F (-_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AAEKK@Z.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z @ 0x69C182DD (-_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z @ 0x69C18455 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z.c)
 *     ?_ReleaseFileHandles@CFSTransfer@@AAEXXZ @ 0x69C19A90 (-_ReleaseFileHandles@CFSTransfer@@AAEXXZ.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AAEJJK@Z @ 0x69C1A54B (-_ShouldRetryCopy@CFSTransfer@@AAEJJK@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

HRESULT __thiscall CFSTransfer::_PerformCopyFileWithRetry(CFSTransfer *this, unsigned int a2)
{
  char v3; // bh
  HRESULT ShouldRetryCopy; // esi
  char v5; // bl
  DWORD CopyFileFlagsFromTransferSourceFlags; // eax
  HRESULT v7; // eax
  int v8; // eax
  HRESULT v10; // [esp+10h] [ebp-1Ch]
  COPYFILE2_EXTENDED_PARAMETERS pExtendedParameters; // [esp+14h] [ebp-18h] BYREF

  v3 = 0;
  ShouldRetryCopy = 2555908;
LABEL_2:
  v5 = 0;
  while ( ShouldRetryCopy == 2555908 || v3 )
  {
    ShouldRetryCopy = *((_DWORD *)this + 172);
    if ( ShouldRetryCopy >= 0 )
    {
      pExtendedParameters.pfCancel = 0;
      pExtendedParameters.dwSize = 20;
      pExtendedParameters.pProgressRoutine = (PCOPYFILE2_PROGRESS_ROUTINE)CFSTransfer::s_CopyProgressCallback;
      pExtendedParameters.pvCallbackContext = this;
      CopyFileFlagsFromTransferSourceFlags = CFSTransfer::_GetCopyFileFlagsFromTransferSourceFlags(this, a2);
      if ( v3 )
        CopyFileFlagsFromTransferSourceFlags |= 0x4000u;
      pExtendedParameters.dwCopyFlags = CopyFileFlagsFromTransferSourceFlags;
      v7 = CopyFile2(*((PCWSTR *)this + 29), *((PCWSTR *)this + 38), &pExtendedParameters);
      ShouldRetryCopy = v7;
      if ( v7 < 0 )
      {
        ShouldRetryCopy = CFSTransfer::_ShouldRetryCopy(this, v7, a2);
        if ( ShouldRetryCopy >= 0 )
          ShouldRetryCopy = CopyFile2(*((PCWSTR *)this + 29), *((PCWSTR *)this + 38), &pExtendedParameters);
      }
      v3 = 0;
      if ( v5 && ShouldRetryCopy >= 0 )
        goto LABEL_2;
      if ( ShouldRetryCopy == -2147023661 )
      {
        ShouldRetryCopy = *((_DWORD *)this + 13);
      }
      else if ( ShouldRetryCopy == -2147021846 )
      {
        if ( !*((_DWORD *)this + 10) )
          MicrosoftTelemetryAssertTriggeredNoArgs();
        CFSTransfer::_ReleaseFileHandles(this);
        ShouldRetryCopy = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 12))(
                            *(_DWORD *)(**((_DWORD **)this + 10) + 12),
                            *((_DWORD *)this + 10));
        if ( ShouldRetryCopy == -2147023673 )
        {
          DeleteFileWithRetry(*((const WCHAR **)this + 38));
        }
        else
        {
          v3 = 1;
          v5 = 1;
        }
      }
      else if ( ShouldRetryCopy < 0 )
      {
        v10 = ShouldRetryCopy;
        if ( ShouldRetryCopy == -2147018896 )
          v5 = 1;
        if ( v5 && ShouldRetryCopy != -2147024713 )
          v5 = DeleteFileWithRetry(*((const WCHAR **)this + 38)) == 0 ? v5 : 0;
        if ( *((_DWORD *)this + 18) == 1 || *((_DWORD *)this + 18) == 3 )
          v8 = CFSTransfer::_HandleBaseApiErrorsSrc(this, ShouldRetryCopy, a2, 0);
        else
          v8 = CFSTransfer::_HandleBaseApiErrorsDest(this, (CFSTransfer *)ShouldRetryCopy, a2);
        ShouldRetryCopy = v8;
        if ( v8 == 2555907 )
          ShouldRetryCopy = v10;
      }
    }
  }
  return ShouldRetryCopy;
}
