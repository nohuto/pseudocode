/*
 * XREFs of ?ToString@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18027C5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071C1C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802067B0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::ToString(_QWORD *a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  const char *v16; // r9
  _QWORD *v17; // rcx
  __int64 v18; // r8
  unsigned __int64 *v19; // rax
  __m128i v21; // [rsp+20h] [rbp-19h] BYREF
  __int128 Src; // [rsp+30h] [rbp-9h] BYREF
  __m128i si128; // [rsp+40h] [rbp+7h]
  _OWORD v24[2]; // [rsp+60h] [rbp+27h] BYREF

  v21.m128i_i64[0] = (__int64)a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString((__int64)a1, v24);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v21.m128i_i64[0] = (__int64)v4;
  v21.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v21, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ");
  std::wstring::_Tidy_deallocate((char **)v24);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"RunExeWithArgsAction: ");
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"exeName=");
  v12 = a1 + 13;
  v13 = a1[15];
  if ( a1[16] >= 8uLL )
    v12 = (_QWORD *)*v12;
  v21.m128i_i64[0] = (__int64)v12;
  v21.m128i_i64[1] = v13;
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v9, &v21, v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"; ");
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"commandLine=");
  v17 = a1 + 18;
  v18 = a1[20];
  if ( a1[21] >= 8uLL )
    v17 = (_QWORD *)*v17;
  v21.m128i_i64[0] = (__int64)v17;
  v21.m128i_i64[1] = v18;
  v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v21, v18, v16);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, L"; ");
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((char **)&Src);
  return a2;
}
