/*
 * XREFs of ?ToString@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18029D1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800222E4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BEA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18005C358 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071C1C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086670 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A41B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802067B0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  unsigned __int64 *v12; // rax
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rax
  unsigned __int64 *v17; // rax
  unsigned __int64 *v18; // rax
  unsigned __int64 *v19; // rax
  unsigned __int64 *v20; // rax
  unsigned __int64 *v21; // rsi
  _QWORD *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // rcx
  unsigned __int64 *v26; // rax
  unsigned __int64 *v27; // rax
  __int64 v28; // r8
  __m128i v30; // [rsp+20h] [rbp-29h] BYREF
  char *Src[6]; // [rsp+30h] [rbp-19h] BYREF
  _OWORD v32[2]; // [rsp+60h] [rbp+17h] BYREF

  v30.m128i_i64[0] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v32);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v30.m128i_i64[0] = (__int64)v4;
  v30.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v30, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ");
  std::wstring::_Tidy_deallocate((char **)v32);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"SnapFileBackedTraceAction: ");
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"profileHash=");
  v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, *(_QWORD *)(a1 + 104));
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, L", ");
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"saveToLocalStore=");
  v12 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, L", ");
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"isAutoLogger=");
  v14 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v13);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, L", ");
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"requireExclusive=");
  v16 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L", ");
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"requireNgenPdbs=");
  v18 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, L", ");
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (unsigned __int64 *)Src,
          L"minimumViableTraceDurationFileTime=");
  v20 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(_QWORD *)(a1 + 120));
  Microsoft::Diagnostics::WideStringStream::operator<<(v20, L", ");
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"owningTraceProfileScenarioId=");
  v22 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v32, a1 + 128, 1u);
  v25 = v22[2];
  if ( v22[3] >= 8uLL )
    v22 = (_QWORD *)*v22;
  v30.m128i_i64[0] = (__int64)v22;
  v30.m128i_i64[1] = v25;
  v26 = Microsoft::Diagnostics::WideStringStream::AppendString(v21, &v30, v23, v24);
  Microsoft::Diagnostics::WideStringStream::operator<<(v26, L", ");
  std::wstring::_Tidy_deallocate((char **)v32);
  v27 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"overrideBufferCapPermil=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v27, *(_DWORD *)(a1 + 144), v28);
  Microsoft::Diagnostics::WideStringStream::str((__int64)Src, a2);
  std::wstring::_Tidy_deallocate(Src);
  return a2;
}
