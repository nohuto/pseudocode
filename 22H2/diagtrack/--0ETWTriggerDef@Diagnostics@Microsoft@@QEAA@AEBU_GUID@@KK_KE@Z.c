/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1800F6CC8
 * Callers:
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1801E3794 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EE41C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023320 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BEA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086670 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x1800F7010 (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string_.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        const struct _GUID *a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        char a6)
{
  int v8; // edi
  void **v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // rax
  __int64 v16; // rcx
  unsigned __int64 *v17; // rax
  __int64 v18; // r8
  unsigned __int64 *v19; // rax
  __int64 v20; // r8
  char **v21; // rcx
  __m128i v23; // [rsp+58h] [rbp-49h] BYREF
  __m128i v24; // [rsp+68h] [rbp-39h] BYREF
  Microsoft::Diagnostics::ETWTriggerDef *v25; // [rsp+78h] [rbp-29h]
  char *Src[4]; // [rsp+80h] [rbp-21h] BYREF
  int v27; // [rsp+A0h] [rbp-1h]
  __int64 v28; // [rsp+A8h] [rbp+7h]
  char *v29[4]; // [rsp+B0h] [rbp+Fh] BYREF

  v8 = (int)a2;
  v25 = this;
  v10 = &qword_180390DE8;
  if ( (unsigned __int64)qword_180390E00 >= 8 )
    v10 = (void **)qword_180390DE8;
  v23.m128i_i64[0] = (__int64)v10;
  v23.m128i_i64[1] = qword_180390DF8;
  v24 = v23;
  v11 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v29, (__int64)a2, 0);
  v12 = v11[2];
  if ( v11[3] >= 8uLL )
    v11 = (_QWORD *)*v11;
  v23.m128i_i64[0] = (__int64)v11;
  v23.m128i_i64[1] = v12;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (_DWORD)this,
    v8,
    a3,
    a4,
    a5,
    a6,
    0,
    (__int64)&v23,
    (__int64)&v24);
  std::wstring::_Tidy_deallocate(v29);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  std::wstring::wstring(Src, word_1802F2BE8);
  v27 = 0x200000;
  v28 = 0LL;
  v15 = (_QWORD *)((char *)this + 96);
  v16 = *((_QWORD *)this + 14);
  if ( *((_QWORD *)this + 15) >= 8uLL )
    v15 = (_QWORD *)*v15;
  v23.m128i_i64[0] = (__int64)v15;
  v23.m128i_i64[1] = v16;
  v24 = v23;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v24, v13, v14);
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L".");
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, *((_DWORD *)this + 18), v18);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"_");
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, *((_DWORD *)this + 19), v20);
  v21 = Src;
  if ( Src[3] >= (char *)8 )
    v21 = (char **)Src[0];
  v23.m128i_i64[0] = (__int64)v21;
  v23.m128i_i64[1] = (__int64)Src[2];
  v24 = v23;
  std::wstring::assign<std::wstring_view,void>((void **)this + 2, &v24);
  std::wstring::_Tidy_deallocate(Src);
  return this;
}
