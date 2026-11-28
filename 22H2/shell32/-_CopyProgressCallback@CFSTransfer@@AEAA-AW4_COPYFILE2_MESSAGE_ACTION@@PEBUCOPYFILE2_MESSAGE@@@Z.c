/*
 * XREFs of ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z @ 0x180467D54
 * Callers:
 *     ?s_CopyProgressCallback@CFSTransfer@@CA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@PEAX@Z @ 0x18046C690 (-s_CopyProgressCallback@CFSTransfer@@CA-AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@PEA.c)
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1804667A0 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180466D90 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_ActionFromProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@J@Z @ 0x180467008 (-_ActionFromProgressCallback@CFSTransfer@@AEAA-AW4_COPYFILE2_MESSAGE_ACTION@@J@Z.c)
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z @ 0x180469BD8 (-_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z.c)
 *     ?_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AEAAJJPEAJPEA_N@Z @ 0x18046B484 (-_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AEAAJJPEAJPEA_N@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180546194 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSTransfer::_CopyProgressCallback(CFSTransfer *this, const struct COPYFILE2_MESSAGE *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  bool v5; // bp
  int v6; // esi
  unsigned int v7; // eax
  int CopyCallback; // eax
  int v9; // edx
  __int64 QuadPart; // rdx
  int updated; // eax
  int v12; // r8d
  bool v14; // [rsp+68h] [rbp+10h] BYREF
  int v15; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  if ( a2->Type == COPYFILE2_CALLBACK_CHUNK_FINISHED )
  {
    if ( a2->Info.ChunkStarted.dwStreamNumber == 1 )
    {
      QuadPart = a2->Info.ChunkFinished.uliTotalBytesTransferred.QuadPart;
    }
    else
    {
      if ( *((_BYTE *)this + 136) )
        return 1;
      QuadPart = 0LL;
    }
    updated = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), QuadPart);
    if ( !*((_BYTE *)this + 136) )
    {
      v7 = CFSTransfer::_ActionFromProgressCallback(this, updated);
      *((_DWORD *)this + 24) = v12;
      *((_BYTE *)this + 136) = v12 < 0;
      return v7;
    }
    return 1;
  }
  if ( a2->Type != COPYFILE2_CALLBACK_STREAM_STARTED )
  {
    if ( a2->Type != COPYFILE2_CALLBACK_STREAM_FINISHED )
    {
      if ( a2->Type == COPYFILE2_CALLBACK_ERROR )
        *((_DWORD *)this + 32) = a2->Info.ChunkStarted.dwStreamNumber;
      return v3;
    }
    if ( !*((_BYTE *)this + 136) )
    {
      if ( (unsigned int)CFSTransfer::_QueryForPauseOrCancelIfNeeded(this, *((_DWORD *)this + 24), &v15, &v14) )
        return v3;
      v5 = v14;
      v6 = v15;
      if ( v14 && v15 >= 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs(v4);
      v7 = CFSTransfer::_ActionFromProgressCallback(this, v6);
      *((_DWORD *)this + 24) = v6;
      *((_BYTE *)this + 136) = v5;
      return v7;
    }
    return 1;
  }
  if ( !*((_BYTE *)this + 92) )
  {
    *((_BYTE *)this + 92) = 1;
    CopyCallback = CFSTransfer::_HandleFirstCopyCallback(
                     this,
                     a2->Info.ChunkStarted.hSourceFile,
                     a2->Info.ChunkStarted.hDestinationFile);
    if ( !ShouldProceedWithOperation(CopyCallback) )
    {
      v3 = 1;
      *((_DWORD *)this + 24) = v9;
      *((_BYTE *)this + 136) = 1;
    }
  }
  return v3;
}
