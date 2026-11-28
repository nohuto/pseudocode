/*
 * XREFs of ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18009D030
 * Callers:
 *     _lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator() @ 0x18013BF08 (_lambda_13bffe04ab2cc84e16a10639d7c79c26_--operator().c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180023E04 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058310 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009CCBC (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009D5D4 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A3FC4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D4548 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ToString(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  void **v6; // rax
  unsigned __int64 *appended; // rax
  wchar_t *v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rdi
  char v15; // si
  __int64 v16; // r8
  const char *v17; // r9
  char **v18; // rax
  __int64 v20; // r8
  const char *v21; // r9
  _QWORD *v22; // rbx
  _QWORD *v23; // rax
  _QWORD *v24; // rdi
  __int64 v25; // rax
  unsigned __int64 *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  __int64 v29; // rcx
  unsigned __int64 *v30; // rax
  unsigned __int64 *v31; // r8
  const char *v32; // r9
  __m128i *v33; // rcx
  unsigned __int64 *v34; // rax
  __m128i v35; // [rsp+28h] [rbp-79h] BYREF
  __m128i v36; // [rsp+38h] [rbp-69h] BYREF
  char *Src[4]; // [rsp+48h] [rbp-59h] BYREF
  int v38; // [rsp+68h] [rbp-39h]
  __int64 v39; // [rsp+70h] [rbp-31h]
  __m128i v40; // [rsp+78h] [rbp-29h] BYREF
  __m128i v41; // [rsp+88h] [rbp-19h]
  char *v42[2]; // [rsp+98h] [rbp-9h] BYREF
  __m128i v43; // [rsp+A8h] [rbp+7h]
  void *v44[2]; // [rsp+B8h] [rbp+17h] BYREF
  __m128i si128; // [rsp+C8h] [rbp+27h]

  v35.m128i_i64[0] = a2;
  std::wstring::wstring(Src, word_1802F4BE8);
  v38 = 0x200000;
  v39 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v44[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 56), 0, v44) < 0 )
  {
    appended = (unsigned __int64 *)Src;
    v8 = L"<invalid hive>";
  }
  else
  {
    v6 = v44;
    if ( si128.m128i_i64[1] >= 8uLL )
      v6 = (void **)v44[0];
    v35.m128i_i64[0] = (__int64)v6;
    v35.m128i_i64[1] = si128.m128i_i64[0];
    v36 = v35;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v36, v4, v5);
    v8 = (wchar_t *)L"\\";
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, v8);
  v11 = (_QWORD *)(a1 + 64);
  v12 = *(_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v11 = (_QWORD *)*v11;
  v35.m128i_i64[0] = (__int64)v11;
  v35.m128i_i64[1] = v12;
  v36 = v35;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v36, v9, v10);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L" ");
  v14 = (_QWORD *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 112) )
  {
    v41 = _mm_load_si128((const __m128i *)&_xmm);
    v40.m128i_i16[0] = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(*(_DWORD *)(a1 + 128), &v40);
    v26 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"[");
    v29 = *(_QWORD *)(a1 + 112);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v14 = (_QWORD *)*v14;
    v35.m128i_i64[0] = (__int64)v14;
    v35.m128i_i64[1] = v29;
    v36 = v35;
    v30 = Microsoft::Diagnostics::WideStringStream::AppendString(v26, &v36, v27, v28);
    v31 = Microsoft::Diagnostics::WideStringStream::operator<<(v30, L" : ");
    v33 = &v40;
    if ( v41.m128i_i64[1] >= 8uLL )
      v33 = (__m128i *)v40.m128i_i64[0];
    v35.m128i_i64[0] = (__int64)v33;
    v35.m128i_i64[1] = v41.m128i_i64[0];
    v36 = v35;
    v34 = Microsoft::Diagnostics::WideStringStream::AppendString(v31, &v36, (__int64)v31, v32);
    Microsoft::Diagnostics::WideStringStream::operator<<(v34, L"] ");
    std::wstring::_Tidy_deallocate((char **)&v40);
  }
  v15 = 1;
  if ( *(_BYTE *)(a1 + 160) )
  {
    LOBYTE(v13) = 1;
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, v13);
  }
  v43 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v42[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 132), v42) < 0 )
    std::wstring::operator=((char *)v42, byte_180392D60);
  v18 = v42;
  if ( v43.m128i_i64[1] >= 8uLL )
    v18 = (char **)v42[0];
  v35.m128i_i64[0] = (__int64)v18;
  v35.m128i_i64[1] = v43.m128i_i64[0];
  v36 = v35;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v36, v16, v17);
  if ( *(_BYTE *)(a1 + 132) && (unsigned int)(*(_DWORD *)(a1 + 136) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L" ");
    v22 = *(_QWORD **)(a1 + 144);
    v23 = (_QWORD *)*v22;
    v35.m128i_i64[0] = *v22;
    while ( v23 != v22 )
    {
      v24 = v23 + 4;
      if ( !v15 )
        Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L", ");
      v25 = v24[2];
      if ( v24[3] >= 8uLL )
        v24 = (_QWORD *)*v24;
      v36.m128i_i64[0] = (__int64)v24;
      v36.m128i_i64[1] = v25;
      v40 = v36;
      Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v40, v20, v21);
      v15 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v35);
      v23 = (_QWORD *)v35.m128i_i64[0];
    }
  }
  std::wstring::wstring(a2, (__int64)Src);
  std::wstring::_Tidy_deallocate(v42);
  std::wstring::_Tidy_deallocate((char **)v44);
  std::wstring::_Tidy_deallocate(Src);
  return a2;
}
