/*
 * XREFs of ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18005FA20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BEA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$AppendNumberString@H@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@H@Z @ 0x18005FBBC (--$AppendNumberString@H@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_view.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086670 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  _QWORD *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rcx
  unsigned __int64 *v9; // rax
  __int64 v10; // r8
  unsigned __int64 *v11; // rax
  __int64 v12; // r8
  unsigned __int64 *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 *v18; // rax
  __m128i v20; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __m128i si128; // [rsp+40h] [rbp-9h]
  int v23; // [rsp+50h] [rbp+7h]
  __int64 v24; // [rsp+58h] [rbp+Fh]
  char *v25[4]; // [rsp+60h] [rbp+17h] BYREF

  v20.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring((char **)&Src, word_1802F2BE8);
  v23 = 0x200000;
  v24 = 0LL;
  LOBYTE(v4) = 1;
  v5 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v25, a1 + 912, v4);
  v8 = v5[2];
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  v20.m128i_i64[0] = (__int64)v5;
  v20.m128i_i64[1] = v8;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v20, v6, v7);
  std::wstring::_Tidy_deallocate(v25);
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" id=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, *(_DWORD *)(a1 + 928), v10);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" ver=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v11, *(_DWORD *)(a1 + 932), v12);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" name=");
  v16 = (_QWORD *)(a1 + 872);
  v17 = *(_QWORD *)(a1 + 888);
  if ( *(_QWORD *)(a1 + 896) >= 8uLL )
    v16 = (_QWORD *)*v16;
  v20.m128i_i64[0] = (__int64)v16;
  v20.m128i_i64[1] = v17;
  Microsoft::Diagnostics::WideStringStream::AppendString(v13, &v20, v14, v15);
  v18 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" type=");
  v20.m128i_i64[0] = (__int64)L"%d";
  v20.m128i_i64[1] = 2LL;
  Microsoft::Diagnostics::WideStringStream::AppendNumberString<int>(v18);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((char **)&Src);
  return a2;
}
