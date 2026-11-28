/*
 * XREFs of ?ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180296F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802078B0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x180295CDC (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::SetRegKeyActionDef::ToString(__int64 a1, _OWORD *a2)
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
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  unsigned __int64 *v20; // rax
  unsigned __int64 *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int64 *v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 *v27; // rax
  unsigned __int64 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // rcx
  unsigned __int64 *v32; // rax
  unsigned __int64 *v33; // rbx
  char **v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int64 v37; // rcx
  __m128i v39; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __m128i si128; // [rsp+40h] [rbp-9h]
  _OWORD v42[2]; // [rsp+60h] [rbp+17h] BYREF

  v39.m128i_i64[0] = (__int64)a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v42);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v39.m128i_i64[0] = (__int64)v4;
  v39.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v39, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ");
  std::wstring::_Tidy_deallocate((char **)v42);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"SetRegKeyAction: ");
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"regKey=");
  v12 = (_QWORD *)(a1 + 104);
  v13 = *(_QWORD *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v12 = (_QWORD *)*v12;
  v39.m128i_i64[0] = (__int64)v12;
  v39.m128i_i64[1] = v13;
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v9, &v39, v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, L", ");
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"regValueName=");
  v18 = (_QWORD *)(a1 + 136);
  v19 = *(_QWORD *)(a1 + 152);
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v18 = (_QWORD *)*v18;
  v39.m128i_i64[0] = (__int64)v18;
  v39.m128i_i64[1] = v19;
  v20 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v39, v16, v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v20, L", ");
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"regValueType=");
  v24 = (__int64 *)(a1 + 168);
  v25 = *(_QWORD *)(a1 + 184);
  v26 = a1 + 168;
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v26 = *v24;
  v39.m128i_i64[0] = v26;
  v39.m128i_i64[1] = v25;
  v27 = Microsoft::Diagnostics::WideStringStream::AppendString(v21, &v39, v22, v23);
  Microsoft::Diagnostics::WideStringStream::operator<<(v27, L", ");
  v28 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"regValue=");
  v31 = *(_QWORD *)(a1 + 184);
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v24 = (__int64 *)*v24;
  v39.m128i_i64[0] = (__int64)v24;
  v39.m128i_i64[1] = v31;
  v32 = Microsoft::Diagnostics::WideStringStream::AppendString(v28, &v39, v29, v30);
  Microsoft::Diagnostics::WideStringStream::operator<<(v32, L", ");
  v33 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"volatile=");
  v34 = Microsoft::Diagnostics::Utils::String::FromBool((char **)v42, *(_BYTE *)(a1 + 232));
  v37 = (__int64)v34[2];
  if ( (unsigned __int64)v34[3] >= 8 )
    v34 = (char **)*v34;
  v39.m128i_i64[0] = (__int64)v34;
  v39.m128i_i64[1] = v37;
  Microsoft::Diagnostics::WideStringStream::AppendString(v33, &v39, v35, v36);
  std::wstring::_Tidy_deallocate((char **)v42);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((char **)&Src);
  return a2;
}
