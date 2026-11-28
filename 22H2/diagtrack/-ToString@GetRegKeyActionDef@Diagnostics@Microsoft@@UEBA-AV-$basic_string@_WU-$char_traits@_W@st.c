/*
 * XREFs of ?ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802A1CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180025430 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071C1C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009CEAC (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802067B0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ToString(_QWORD *a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  void **v12; // rcx
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  const char *v15; // r9
  _QWORD *v16; // rcx
  __int64 v17; // r8
  unsigned __int64 *v18; // rax
  unsigned __int64 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  __m128i v25; // [rsp+20h] [rbp-49h] BYREF
  void *v26[2]; // [rsp+30h] [rbp-39h] BYREF
  __m128i si128; // [rsp+40h] [rbp-29h]
  __int128 Src; // [rsp+50h] [rbp-19h] BYREF
  __m128i v29; // [rsp+60h] [rbp-9h]
  _OWORD v30[2]; // [rsp+80h] [rbp+17h] BYREF

  v25.m128i_i64[0] = (__int64)a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v26[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(a1[21], 1, v26) < 0 )
    std::wstring::assign(v26, L"<invalid hive>");
  v4 = Microsoft::Diagnostics::IActionDef::ToString((__int64)a1, v30);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v25.m128i_i64[0] = (__int64)v4;
  v25.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v25, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ");
  std::wstring::_Tidy_deallocate((char **)v30);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"GetRegKeyAction: ");
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"hive=");
  v12 = v26;
  if ( si128.m128i_i64[1] >= 8uLL )
    v12 = (void **)v26[0];
  v25.m128i_i64[0] = (__int64)v12;
  v25.m128i_i64[1] = si128.m128i_i64[0];
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(v9, &v25, v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, L", ");
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"regKey=");
  v16 = a1 + 13;
  v17 = a1[15];
  if ( a1[16] >= 8uLL )
    v16 = (_QWORD *)*v16;
  v25.m128i_i64[0] = (__int64)v16;
  v25.m128i_i64[1] = v17;
  v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v25, v17, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, L", ");
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"regKeyValue=");
  v22 = a1 + 17;
  v23 = a1[19];
  if ( a1[20] >= 8uLL )
    v22 = (_QWORD *)*v22;
  v25.m128i_i64[0] = (__int64)v22;
  v25.m128i_i64[1] = v23;
  Microsoft::Diagnostics::WideStringStream::AppendString(v19, &v25, v20, v21);
  *a2 = Src;
  a2[1] = v29;
  v29 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((char **)v26);
  std::wstring::_Tidy_deallocate((char **)&Src);
  return a2;
}
