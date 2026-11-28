/*
 * XREFs of ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801AA910
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088CE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801339D4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C7338 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z @ 0x1801C7C94 (-SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z.c)
 *     ?SetPerfPrefetchImagesComplete@CImpressionData@@QEAAX_K@Z @ 0x1801C7DA8 (-SetPerfPrefetchImagesComplete@CImpressionData@@QEAAX_K@Z.c)
 *     ?SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z @ 0x1801C7FC8 (-SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z.c)
 *     ?WasExistingImageDownloads@CImpressionData@@QEAA_NXZ @ 0x1801C8170 (-WasExistingImageDownloads@CImpressionData@@QEAA_NXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfPrefetchImagesComplete(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        __int64 a3)
{
  int ImpressionGuid; // esi
  CImpressionData *v6; // rcx
  const WCHAR *v7; // r10
  const WCHAR *v8; // r8
  __int64 v9; // rcx
  CImpressionData *v10; // rcx
  CImpressionData *v11; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-40h] BYREF
  _FILETIME v14; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-30h] BYREF
  int cchCount1[2]; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h]
  RTL_SRWLOCK *v18[2]; // [rsp+58h] [rbp-18h] BYREF

  ImpressionGuid = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPrefetchImagesCompleteEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  AcquireSRWLockShared((PSRWLOCK)this + 28);
  v18[0] = (RTL_SRWLOCK *)((char *)this + 224);
  if ( *((_QWORD *)this + 29) )
  {
    lpString1 = 0LL;
    *(_QWORD *)cchCount1 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v6 = (CImpressionData *)*((_QWORD *)this + 29);
    *(_QWORD *)cchCount1 = -1LL;
    v17 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v6, (unsigned __int16 **)&lpString1);
    if ( ImpressionGuid < 0 )
      goto LABEL_27;
    v7 = (const WCHAR *)&word_1804A34A3[1];
    v8 = (const WCHAR *)&word_1804A34A3[1];
    LODWORD(v9) = cchCount1[0];
    if ( a2 )
      v8 = a2;
    if ( *(_QWORD *)cchCount1 == -1LL )
    {
      if ( lpString1 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( lpString1[v9] );
      }
      else
      {
        LODWORD(v9) = 0;
      }
    }
    if ( lpString1 )
      v7 = lpString1;
    if ( CompareStringOrdinal(v7, v9, v8, -(a2 != 0LL), 0) == 2 )
    {
      CImpressionData::SetPrefetchImagesPending(*((CImpressionData **)this + 29), 0);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v10 = (CImpressionData *)*((_QWORD *)this + 29);
      v14 = SystemTimeAsFileTime;
      CImpressionData::SetPerfPrefetchImagesComplete(
        v10,
        *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
    }
    else
    {
LABEL_27:
      if ( CImpressionData::WasExistingImageDownloads(*((CImpressionData **)this + 29)) )
      {
        GetSystemTimeAsFileTime(&v14);
        v11 = (CImpressionData *)*((_QWORD *)this + 29);
        SystemTimeAsFileTime = v14;
        CImpressionData::SetPerfContentionComplete(v11, *(unsigned __int64 *)&v14 / 0x2710 - 11644473600000LL);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  else if ( *((_BYTE *)this + 289) )
  {
    GetSystemTimeAsFileTime(&v14);
    SystemTimeAsFileTime = v14;
    *((_QWORD *)this + 34) = *(unsigned __int64 *)&v14 / 0x2710 - 11644473600000LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v18);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPrefetchImagesCompleteEventExit,
      (unsigned int)ImpressionGuid);
  return (unsigned int)ImpressionGuid;
}
