/*
 * XREFs of ?ToString@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18020ACE0
 * Callers:
 *     _lambda_d69f2416efea43244ba66cf5c3c4d1fd_::operator() @ 0x180209F30 (_lambda_d69f2416efea43244ba66cf5c3c4d1fd_--operator().c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // rcx
  wchar_t *v8; // rdx
  wchar_t *v9; // rdx
  __m128i v11; // [rsp+20h] [rbp-50h] BYREF
  __int128 Src; // [rsp+30h] [rbp-40h] BYREF
  __m128i si128; // [rsp+40h] [rbp-30h]

  v11.m128i_i64[0] = (__int64)a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v6 = (_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v6 = (_QWORD *)*v6;
  v11.m128i_i64[0] = (__int64)v6;
  v11.m128i_i64[1] = v7;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v11, v4, v5);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" ");
  v8 = L"exists";
  if ( !*(_BYTE *)(a1 + 88) )
    v8 = L"doesn't exist";
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, v8);
  if ( *(_BYTE *)(a1 + 88) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" AND ");
    v9 = L"running";
    if ( !*(_BYTE *)(a1 + 89) )
      v9 = L"not running";
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, v9);
  }
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((char **)&Src);
  return a2;
}
