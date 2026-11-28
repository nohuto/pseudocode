/*
 * XREFs of ?GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAU_GUID@@_N@Z @ 0x1801DCECC
 * Callers:
 *     ?GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SA?AU_GUID@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1801DCE7C (-GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SA-AU_GUID@@V-$basic_string_view@DU-$char_t.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026568C (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18005F768 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180099A20 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::GUIDFromStringA(__int128 *a1, CLSID *a2)
{
  char **v3; // rax
  unsigned int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-40h] BYREF
  char *v7[4]; // [rsp+30h] [rbp-30h] BYREF

  v6 = *a1;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v7, (__int64)&v6);
  v3 = v7;
  if ( v7[3] >= (char *)8 )
    v3 = (char **)v7[0];
  *(_QWORD *)&v6 = v3;
  *((char **)&v6 + 1) = v7[2];
  v4 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v6, a2, 0);
  std::wstring::_Tidy_deallocate(v7);
  return v4;
}
