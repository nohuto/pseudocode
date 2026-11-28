/*
 * XREFs of ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002ECF4
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180166E30 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18002EAA4 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F00C (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180157D48 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled(__int64 a1, __m128i *a2)
{
  unsigned __int64 v5; // xmm0_8
  __int64 v6; // rbx
  __int64 v7; // rcx
  void *v8; // rdi
  std::_Mutex_base *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  _QWORD *i; // rcx
  __int64 v13; // r8
  _QWORD *v14; // r9
  __int64 v15; // rax
  char *v16; // r9
  int v17; // eax
  const struct std::nothrow_t *v18; // rdx
  void *v19; // rcx
  __int64 UserSidForSession; // rax
  __m128i Src; // [rsp+20h] [rbp-39h]
  void *v22[2]; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp-9h]
  unsigned __int64 v24; // [rsp+58h] [rbp-1h]
  char *v25[4]; // [rsp+60h] [rbp+7h] BYREF

  if ( !*(_QWORD *)(a1 + 424) )
    return 0;
  v23 = 0LL;
  v24 = 7LL;
  LOWORD(v22[0]) = 0;
  Src = *a2;
  v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v5 > 7 )
  {
    v6 = 0x7FFFFFFFFFFFFFFELL;
    if ( v5 > 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_41;
    if ( (v5 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v6 = v5 | 7;
      if ( (v5 | 7) < 0xA )
        v6 = 10LL;
    }
    v7 = 2 * (v6 + 1);
    if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v7 = -1LL;
    v8 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
    v23 = v5;
    v24 = v6;
    memcpy_0(v8, (const void *)Src.m128i_i64[0], 2 * v5);
    *((_WORD *)v8 + v5) = 0;
    v22[0] = v8;
  }
  else
  {
    v23 = v5;
    memmove_0(v22, (const void *)Src.m128i_i64[0], 2 * v5);
    *((_WORD *)v22 + v5) = 0;
  }
  v9 = (std::_Mutex_base *)(a1 + 8);
  v10 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v10 )
  {
    std::_Throw_C_error(v10);
LABEL_40:
    std::_Throw_C_error(v17);
LABEL_41:
    std::string::_Xlen(a1);
  }
  v11 = *(_QWORD *)(a1 + 256);
LABEL_14:
  if ( v11 == *(_QWORD *)(a1 + 264) )
    goto LABEL_33;
  for ( i = *(_QWORD **)(v11 + 8); ; i += 10 )
  {
    if ( i == *(_QWORD **)(v11 + 16) )
    {
      v11 += 32LL;
      goto LABEL_14;
    }
    v13 = i[3];
    v14 = i + 1;
    if ( i[4] >= 8uLL )
      v14 = (_QWORD *)*v14;
    if ( v13 == _mm_srli_si128(*a2, 8).m128i_u64[0] )
      break;
LABEL_27:
    ;
  }
  v15 = a2->m128i_i64[0];
  if ( v13 )
  {
    v16 = (char *)v14 - a2->m128i_i64[0];
    while ( *(_WORD *)&v16[v15] >= *(_WORD *)v15 && *(_WORD *)&v16[v15] <= *(_WORD *)v15 )
    {
      if ( v13 == 1 )
        goto LABEL_28;
      --v13;
      v15 += 2LL;
    }
    goto LABEL_27;
  }
LABEL_28:
  v17 = _Mtx_unlock((_Mtx_t)(a1 + 8));
  if ( v17 )
    goto LABEL_40;
  while ( 1 )
  {
    LOBYTE(v9) = Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled(*(_Mtx_t *)(a1 + 424));
    if ( v24 < 8 )
      break;
    v18 = (const struct std::nothrow_t *)(2 * v24 + 2);
    v19 = v22[0];
    if ( (unsigned __int64)v18 < 0x1000
      || (v18 = (const struct std::nothrow_t *)(2 * v24 + 41),
          v19 = (void *)*((_QWORD *)v22[0] - 1),
          (unsigned __int64)((char *)v22[0] - (char *)v19 - 8) <= 0x1F) )
    {
      operator delete(v19, v18);
      return (char)v9;
    }
    while ( 1 )
    {
      _o__invalid_parameter_noinfo_noreturn(v19, v18);
LABEL_33:
      std::_Mutex_base::unlock(v9);
      if ( *(_DWORD *)(a1 + 280) != -1 )
        break;
      if ( v24 < 8 )
        return 0;
      v18 = (const struct std::nothrow_t *)(2 * v24 + 2);
      v19 = v22[0];
      if ( (unsigned __int64)v18 >= 0x1000 )
      {
        v18 = (const struct std::nothrow_t *)(2 * v24 + 41);
        v19 = (void *)*((_QWORD *)v22[0] - 1);
        if ( (unsigned __int64)((char *)v22[0] - (char *)v19 - 8) > 0x1F )
          continue;
      }
      operator delete(v19, v18);
      return 0;
    }
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(
                          a1,
                          (__int64)v25,
                          *(_DWORD *)(a1 + 280));
    std::wstring::operator=((__int64)v22, UserSidForSession);
    std::wstring::_Tidy_deallocate(v25);
  }
  return (char)v9;
}
