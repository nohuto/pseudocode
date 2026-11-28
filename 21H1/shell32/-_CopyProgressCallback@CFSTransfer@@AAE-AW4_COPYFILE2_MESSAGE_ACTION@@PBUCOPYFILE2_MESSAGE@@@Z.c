/*
 * XREFs of ?_CopyProgressCallback@CFSTransfer@@AAE?AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@@Z @ 0x69C16F54
 * Callers:
 *     ?s_CopyProgressCallback@CFSTransfer@@CG?AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@PAX@Z @ 0x69C1A6F0 (-s_CopyProgressCallback@CFSTransfer@@CG-AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@PAX@.c)
 * Callees:
 *     ?ShouldProceedWithOperation@@YGHJ@Z @ 0x69C15D15 (-ShouldProceedWithOperation@@YGHJ@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UAGJ_K0HHHH@Z @ 0x69C161C0 (-UpdateProgress@CFSTransfer@@UAGJ_K0HHHH@Z.c)
 *     ?_ActionFromProgressCallback@CFSTransfer@@AAE?AW4_COPYFILE2_MESSAGE_ACTION@@J@Z @ 0x69C163B4 (-_ActionFromProgressCallback@CFSTransfer@@AAE-AW4_COPYFILE2_MESSAGE_ACTION@@J@Z.c)
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AAEJPAX0@Z @ 0x69C18668 (-_HandleFirstCopyCallback@CFSTransfer@@AAEJPAX0@Z.c)
 *     ?_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AAEJJPAJPA_N@Z @ 0x69C1991A (-_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AAEJJPAJPA_N@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __thiscall CFSTransfer::_CopyProgressCallback(CFSTransfer *this, const struct COPYFILE2_MESSAGE *a2)
{
  enum _COPYFILE2_MESSAGE_ACTION v3; // edi
  int v4; // ebx
  int CopyCallback; // eax
  int v6; // ecx
  int updated; // eax
  int v8; // ebx
  enum _COPYFILE2_MESSAGE_ACTION v9; // eax
  int v11; // [esp+Ch] [ebp-8h] BYREF
  bool v12; // [esp+13h] [ebp-1h] BYREF

  v3 = COPYFILE2_PROGRESS_CONTINUE;
  if ( a2->Type == COPYFILE2_CALLBACK_CHUNK_FINISHED )
  {
    if ( a2->Info.ChunkStarted.dwStreamNumber == 1 )
    {
      updated = CFSTransfer::UpdateProgress(
                  (CFSTransfer *)((char *)this + 8),
                  a2->Info.ChunkFinished.uliTotalBytesTransferred.QuadPart,
                  a2->Info.ChunkFinished.uliTotalFileSize.QuadPart,
                  0,
                  0,
                  0,
                  0);
    }
    else
    {
      if ( *((_BYTE *)this + 80) )
        return 1;
      updated = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 8), 0LL, 0LL, 0, 0, 0, 0);
    }
    v8 = updated;
    if ( !*((_BYTE *)this + 80) )
    {
      v9 = CFSTransfer::_ActionFromProgressCallback(this, updated);
      *((_DWORD *)this + 13) = v8;
      v3 = v9;
      *((_BYTE *)this + 80) = v8 < 0;
      return v3;
    }
    return 1;
  }
  if ( a2->Type != COPYFILE2_CALLBACK_STREAM_STARTED )
  {
    if ( a2->Type != COPYFILE2_CALLBACK_STREAM_FINISHED )
    {
      if ( a2->Type == COPYFILE2_CALLBACK_ERROR )
        *((_DWORD *)this + 18) = a2->Info.ChunkStarted.dwStreamNumber;
      return v3;
    }
    if ( !*((_BYTE *)this + 80) )
    {
      if ( !CFSTransfer::_QueryForPauseOrCancelIfNeeded(this, *((_DWORD *)this + 13), &v11, &v12) )
      {
        v4 = v11;
        if ( v12 && v11 >= 0 )
          MicrosoftTelemetryAssertTriggeredNoArgs();
        v3 = CFSTransfer::_ActionFromProgressCallback(this, v4);
        *((_DWORD *)this + 13) = v4;
        *((_BYTE *)this + 80) = v12;
      }
      return v3;
    }
    return 1;
  }
  if ( !*((_BYTE *)this + 48) )
  {
    *((_BYTE *)this + 48) = 1;
    CopyCallback = CFSTransfer::_HandleFirstCopyCallback(
                     this,
                     a2->Info.ChunkStarted.hSourceFile,
                     a2->Info.ChunkStarted.hDestinationFile);
    if ( !ShouldProceedWithOperation(CopyCallback) )
    {
      *((_DWORD *)this + 13) = v6;
      v3 = COPYFILE2_PROGRESS_CANCEL;
      *((_BYTE *)this + 80) = 1;
    }
  }
  return v3;
}
