/*
 * XREFs of ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801FF0F4
 * Callers:
 *     ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801FF9FC (-IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_v.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180005F4C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007EB70 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18009C0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetDriveTypeForPath(__m128i *a1)
{
  WCHAR *v2; // rbx
  const WCHAR *v3; // rax
  BOOL VolumePathNameW; // ebx
  const char *v5; // r9
  unsigned int DriveTypeW; // ebx
  const WCHAR *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  LPWSTR *v10; // rcx
  unsigned int v12; // [rsp+40h] [rbp-9h] BYREF
  LPWSTR *v13; // [rsp+48h] [rbp-1h] BYREF
  LPWSTR lpszVolumePathName[3]; // [rsp+50h] [rbp+7h] BYREF
  unsigned __int64 v15; // [rsp+68h] [rbp+1Fh]
  char *v16; // [rsp+70h] [rbp+27h] BYREF
  __int16 v17; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  std::wstring::wstring((__int64)lpszVolumePathName, 0x104uLL, 0);
  v2 = (WCHAR *)lpszVolumePathName;
  if ( v15 >= 8 )
    v2 = lpszVolumePathName[0];
  v3 = (const WCHAR *)std::wstring::wstring(&v16, a1);
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  VolumePathNameW = GetVolumePathNameW(v3, v2, 0x104u);
  std::wstring::_Tidy_deallocate(&v16);
  if ( VolumePathNameW )
  {
    v7 = (const WCHAR *)lpszVolumePathName;
    if ( v15 >= 8 )
      v7 = lpszVolumePathName[0];
    DriveTypeW = GetDriveTypeW(v7);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 131076LL) )
    {
      v12 = DriveTypeW;
      v10 = lpszVolumePathName;
      if ( v15 >= 8 )
        v10 = (LPWSTR *)lpszVolumePathName[0];
      v13 = v10;
      v16 = (char *)a1->m128i_i64[0];
      v17 = 2 * a1->m128i_i16[4];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        byte_18033BA11,
        v8,
        v9,
        (__int64 *)&v16,
        (const wchar_t **)&v13,
        (__int64)&v12);
    }
  }
  else
  {
    DriveTypeW = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x862,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                   v5);
  }
  std::wstring::_Tidy_deallocate((char **)lpszVolumePathName);
  return DriveTypeW;
}
