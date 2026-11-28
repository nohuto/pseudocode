/*
 * XREFs of ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FA760
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101B51D5 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBG.c)
 *     ?GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z @ 0x10210CC0 (-GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QAEX_K@Z @ 0x1021139F (-SetPerfContentionComplete@CImpressionData@@QAEX_K@Z.c)
 *     ?SetPerfPrefetchImagesComplete@CImpressionData@@QAEX_K@Z @ 0x10211443 (-SetPerfPrefetchImagesComplete@CImpressionData@@QAEX_K@Z.c)
 *     ?SetPrefetchImagesPending@CImpressionData@@QAEX_N@Z @ 0x10211573 (-SetPrefetchImagesPending@CImpressionData@@QAEX_N@Z.c)
 *     ?WasExistingImageDownloads@CImpressionData@@QAE_NXZ @ 0x10211687 (-WasExistingImageDownloads@CImpressionData@@QAE_NXZ.c)
 */

int __thiscall CConnectedSearchShellService::LogPerfPrefetchImagesComplete(
        void *ecx0,
        CConnectedSearchShellService *this,
        const unsigned __int16 *a3)
{
  int ImpressionGuid; // edi
  CImpressionData *v4; // ecx
  int v5; // ecx
  unsigned __int64 v6; // rax
  _FILETIME SystemTimeAsFileTime; // [esp+Ch] [ebp-1Ch] BYREF
  _BYTE v9[4]; // [esp+14h] [ebp-14h] BYREF
  unsigned __int16 *v10; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+1Ch] [ebp-Ch]
  int v12; // [esp+20h] [ebp-8h]

  ImpressionGuid = 0;
  SystemTimeAsFileTime.dwHighDateTime = (DWORD)a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfPrefetchImagesCompleteEventEnter,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  AcquireSRWLockShared((PSRWLOCK)this + 33);
  if ( *((_DWORD *)this + 34) )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
    v4 = (CImpressionData *)*((_DWORD *)this + 34);
    v11 = -1;
    v12 = -1;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v4, &v10);
    if ( ImpressionGuid >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const unsigned __int16 **)&v10,
           (LPCWCH)SystemTimeAsFileTime.dwHighDateTime,
           v5) == 2 )
    {
      CImpressionData::SetPrefetchImagesPending(*((CImpressionData **)this + 34), 0);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      CImpressionData::SetPerfPrefetchImagesComplete(
        *((CImpressionData **)this + 34),
        *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
    }
    else if ( CImpressionData::WasExistingImageDownloads(*((CImpressionData **)this + 34)) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      CImpressionData::SetPerfContentionComplete(
        *((CImpressionData **)this + 34),
        *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  }
  else if ( *((_BYTE *)this + 189) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
    *((_DWORD *)this + 43) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 817260544;
    *((_DWORD *)this + 44) = __CFADD__((_DWORD)v6, -817260544) + HIDWORD(v6) - 2712;
  }
  if ( this != (CConnectedSearchShellService *)-132 )
    ReleaseSRWLockShared((PSRWLOCK)this + 33);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfPrefetchImagesCompleteEventExit,
      ImpressionGuid);
  return ImpressionGuid;
}
