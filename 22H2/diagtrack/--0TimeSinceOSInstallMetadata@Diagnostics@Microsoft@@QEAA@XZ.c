/*
 * XREFs of ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E3140
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801E2378 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180059D0C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B37D0 (-Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180127744 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x18012FD5C (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::TimeSinceOSInstallMetadata *__fastcall Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata(
        Microsoft::Diagnostics::TimeSinceOSInstallMetadata *this)
{
  _FILETIME *v2; // rdi
  __int64 v3; // rcx
  _FILETIME v4; // rcx
  int Dword; // eax
  int v7[4]; // [rsp+30h] [rbp-50h] BYREF
  DWORD v8; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v9; // [rsp+44h] [rbp-3Ch] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-38h] BYREF
  int v11[4]; // [rsp+50h] [rbp-30h] BYREF
  SYSTEMTIME SystemTime; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  FileTime = (_FILETIME)this;
  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeSinceOSInstallMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (_FILETIME *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 2) = 17;
  *(_QWORD *)v7 = L"UpdateTimestamp";
  *(_QWORD *)&v7[2] = 15LL;
  *(_OWORD *)v11 = *(_OWORD *)&off_1802E68F0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              (__m128i *)v11,
              (__m128i *)v7,
              (char *)this + 24) < 0
    || !*(_QWORD *)v2 )
  {
    *(_QWORD *)v7 = L"OobeCompleteTime";
    *(_QWORD *)&v7[2] = 16LL;
    *(_OWORD *)v11 = *(_OWORD *)v7;
    *(_OWORD *)v7 = *(_OWORD *)&off_1802E6900;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__m128i *)v7, (__m128i *)v11, v2) < 0
      || !*(_QWORD *)v2 )
    {
      SystemTime = 0LL;
      v8 = 16;
      *(_QWORD *)v7 = L"EndTimeStamp";
      *(_QWORD *)&v7[2] = 12LL;
      *(_OWORD *)v11 = *(_OWORD *)v7;
      *(_OWORD *)v7 = *(_OWORD *)&off_1802E68E0;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetBinary(v3, (__m128i *)v7, (__m128i *)v11, &SystemTime, &v8) < 0 )
      {
        *(_QWORD *)v7 = L"InstallDate";
        *(_QWORD *)&v7[2] = 11LL;
        *(_OWORD *)v11 = *(_OWORD *)v7;
        *(_OWORD *)v7 = *(_OWORD *)&off_1802E68D0;
        Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v7, v11, &v9);
        if ( Dword < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\timesinceosinstallmetadata.cpp",
            (const char *)(unsigned int)Dword);
          __debugbreak();
        }
        v4 = (_FILETIME)(10000000 * (v9 + 0x2B6109100LL));
      }
      else
      {
        SystemTimeToFileTime(&SystemTime, &FileTime);
        v4 = FileTime;
      }
      *v2 = v4;
    }
  }
  Microsoft::Diagnostics::TimeSinceOSInstallMetadata::Update(this);
  return this;
}
