/*
 * XREFs of ??0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E3384
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801E2378 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18013A190 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E2F1C (--0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E34B0 (-Update@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata *__fastcall Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::LastSuccessfulRefreshTimeMetadata(
        Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata *this)
{
  HKEY *phkResult; // rdi
  HKEY v3; // rsi
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v7; // [rsp+48h] [rbp+10h] BYREF
  DWORD LastError; // [rsp+4Ch] [rbp+14h]

  Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 2) = 17;
  phkResult = (HKEY *)((char *)this + 24);
  v3 = (HKEY)*((_QWORD *)this + 3);
  if ( v3 )
  {
    v7 = 0;
    LastError = GetLastError();
    RegCloseKey(v3);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v7);
  }
  *phkResult = 0LL;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::k_pbrRegKeyName,
         0,
         0x80000000,
         phkResult);
  if ( v4 > 0 )
    v4 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastsuccessfulrefreshtimemetadata.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::Update(this);
  return this;
}
