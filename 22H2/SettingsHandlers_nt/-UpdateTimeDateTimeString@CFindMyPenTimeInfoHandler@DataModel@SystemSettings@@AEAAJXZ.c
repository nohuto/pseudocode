/*
 * XREFs of ?UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180187780
 * Callers:
 *     ?GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180187560 (-GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18005AF70 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180060754 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     InputTrackerUtils::GetPenLocation @ 0x18018653C (InputTrackerUtils--GetPenLocation.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenTimeInfoHandler::UpdateTimeDateTimeString(char **this)
{
  signed int LastError; // eax
  signed int v3; // ebx
  __int64 v4; // rdx
  signed int v6; // eax
  signed int v7; // eax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  int v10; // esi
  signed int v11; // eax
  __int64 v12; // rdx
  FILETIME FileTime; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME LocalFileTime; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-B0h] BYREF
  FILETIME v16; // [rsp+70h] [rbp-90h]
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-88h] BYREF
  WCHAR DateStr[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR TimeStr[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+3E8h]

  v16 = 0LL;
  InputTrackerUtils::GetPenLocation((__int64)v15);
  FileTime = v16;
  if ( !*(_QWORD *)&v16 )
    return 0LL;
  if ( !FileTimeToLocalFileTime(&FileTime, &LocalFileTime) )
  {
    LastError = GetLastError();
    v3 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v3 = LastError;
    if ( v3 >= 0 )
      return (unsigned int)v3;
    v4 = 502LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
  {
    v6 = GetLastError();
    v3 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 <= 0 )
      v3 = v6;
    if ( v3 >= 0 )
      return (unsigned int)v3;
    v4 = 503LL;
    goto LABEL_7;
  }
  memset_0(DateStr, 0, 0x208uLL);
  if ( !GetDateFormatEx(0LL, 0x40u, &SystemTime, 0LL, DateStr, 260, 0LL) )
  {
    v7 = GetLastError();
    v3 = (unsigned __int16)v7 | 0x80070000;
    if ( v7 <= 0 )
      v3 = v7;
    if ( v3 >= 0 )
      return (unsigned int)v3;
    v4 = 506LL;
    goto LABEL_7;
  }
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( DateStr[v9] );
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
          (__int64)(this + 31),
          v9);
  if ( v10 < 0 )
  {
    v12 = 507LL;
  }
  else
  {
    StringCchCopyNW(this[31], v9 + 1, (char *)DateStr, v9);
    this[32] = (char *)v9;
    memset_0(TimeStr, 0, 0x208uLL);
    if ( !GetTimeFormatEx(0LL, 2u, &SystemTime, 0LL, TimeStr, 260) )
    {
      v11 = GetLastError();
      v3 = (unsigned __int16)v11 | 0x80070000;
      if ( v11 <= 0 )
        v3 = v11;
      if ( v3 >= 0 )
        return (unsigned int)v3;
      v4 = 509LL;
      goto LABEL_7;
    }
    do
      ++v8;
    while ( TimeStr[v8] );
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)(this + 34),
            v8);
    if ( v10 >= 0 )
    {
      StringCchCopyNW(this[34], v8 + 1, (char *)TimeStr, v8);
      this[35] = (char *)v8;
      return 0LL;
    }
    v12 = 510LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
