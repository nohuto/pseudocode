/*
 * XREFs of ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18002E498
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18022A080 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@4@Z @ 0x1800019A8 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800025E4 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemp.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002894 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002E390 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18002EAA4 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4670 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(
        Microsoft::Diagnostics::ITriggerInst *this,
        unsigned int a2)
{
  Microsoft::Diagnostics::ITriggerInst *v3; // rsi
  __int64 v4; // r15
  char *v5; // rbx
  unsigned int v6; // r11d
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int i; // r8d
  __int64 v10; // rax
  __int64 v11; // rdx
  char *v12; // r10
  unsigned __int16 v13; // di
  unsigned int v14; // r10d
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // r14d
  unsigned int j; // r8d
  __int64 v19; // rax
  __int64 v20; // rdx
  char *v21; // r11
  unsigned __int16 v22; // di
  __int64 v23; // r14
  int v24; // eax
  __int64 v25; // rcx
  _QWORD *k; // rax
  __int64 v27; // rdx
  char *v28; // r8
  Microsoft::Diagnostics::ITriggerInst *v29; // r9
  signed __int64 v30; // r8
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned __int64 v38; // rax
  const struct std::nothrow_t *v39; // rdx
  void *v40; // rcx
  void **v41; // rax
  const wchar_t *v42; // rax
  __int64 v43; // rdi
  __int64 v44; // rcx
  const WCHAR *v45; // rcx
  __int64 v46; // rcx
  BOOL v47; // edi
  __int64 v48; // r8
  __int64 v49; // r9
  char IsSidALoggedInUser; // bl
  LPCWSTR *v51; // rax
  LPCWSTR *v52; // rax
  _QWORD *v53; // rax
  char v54[4]; // [rsp+40h] [rbp-59h] BYREF
  _DWORD v55[3]; // [rsp+44h] [rbp-55h] BYREF
  __int64 v56[2]; // [rsp+50h] [rbp-49h] BYREF
  PSID Sid; // [rsp+60h] [rbp-39h] BYREF
  const wchar_t *v58; // [rsp+68h] [rbp-31h] BYREF
  LPCWSTR StringSid[3]; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int64 v60; // [rsp+88h] [rbp-11h]
  void *v61[2]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v62; // [rsp+A0h] [rbp+7h]

  v3 = this;
  v4 = (__int64)*(&xmmword_180394DD0 + 1);
  v5 = (char *)this + 8;
  v6 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    v7 = *(_QWORD *)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 7LL) >= 0xFEu )
    {
      v8 = (2 * (*(_DWORD *)(v7 + 4) & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v8 != *(_DWORD *)(v7 + 8) )
      {
        for ( i = *(_DWORD *)(v7 + 4 * v8); ; i = *(_DWORD *)(v7 + 4LL * i) )
        {
          if ( *(_BYTE *)(v7 + 4LL * i + 7) != 0xFD )
          {
            v10 = *(_DWORD *)(v7 + 4LL * i + 4) & 0xFFFFFFLL;
            v11 = v7 + 12 + 4LL * i;
            if ( v10 == 4 )
            {
              v12 = (char *)L"data" - v11;
              while ( 1 )
              {
                v13 = *(_WORD *)&v12[v11];
                if ( *(_WORD *)v11 < v13 || *(_WORD *)v11 > v13 )
                  break;
                if ( v10 == 1 )
                {
                  v6 = i;
                  goto LABEL_15;
                }
                --v10;
                v11 += 2LL;
              }
            }
          }
          if ( i == *(_DWORD *)(v7 + 8) )
            break;
        }
      }
    }
  }
LABEL_15:
  v14 = 0;
  if ( *((_DWORD *)v5 + 2) )
  {
    v15 = *(_QWORD *)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * v6 + 7) >= 0xFEu )
    {
      v16 = v6 + ((2 * (*(_DWORD *)(v15 + 4LL * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
      v17 = *(_DWORD *)(v15 + 4LL * v6 + 8);
      if ( (_DWORD)v16 != v17 )
      {
        for ( j = *(_DWORD *)(v15 + 4 * v16); ; j = *(_DWORD *)(v15 + 4LL * j) )
        {
          if ( *(_BYTE *)(v15 + 4LL * j + 7) != 0xFD )
          {
            v19 = *(_DWORD *)(v15 + 4LL * j + 4) & 0xFFFFFF;
            v20 = v15 + 12 + 4LL * j;
            if ( v19 == 13 )
            {
              v21 = (char *)L"PartA_UserSid" - v20;
              while ( 1 )
              {
                v22 = *(_WORD *)&v21[v20];
                if ( *(_WORD *)v20 < v22 || *(_WORD *)v20 > v22 )
                  break;
                if ( v19 == 1 )
                {
                  v14 = j;
                  goto LABEL_29;
                }
                --v19;
                v20 += 2LL;
              }
            }
          }
          if ( j == v17 )
            break;
        }
      }
    }
  }
LABEL_29:
  v23 = 257LL;
  if ( v14 )
    goto LABEL_81;
LABEL_30:
  v5 = (char *)v3 + 296;
  v23 = *((_QWORD *)v3 + 39);
  v3 = (Microsoft::Diagnostics::ITriggerInst *)v5;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v3 = *(Microsoft::Diagnostics::ITriggerInst **)v5;
  v24 = _Mtx_lock((_Mtx_t)(v4 + 8));
  if ( v24 )
  {
    std::_Throw_C_error(v24);
    goto LABEL_80;
  }
  v25 = *(_QWORD *)(v4 + 256);
LABEL_34:
  if ( v25 != *(_QWORD *)(v4 + 264) )
  {
    for ( k = *(_QWORD **)(v25 + 8); ; k += 10 )
    {
      if ( k == *(_QWORD **)(v25 + 16) )
      {
        v25 += 32LL;
        goto LABEL_34;
      }
      v27 = k[3];
      v28 = (char *)(k + 1);
      if ( k[4] >= 8uLL )
        v28 = *(char **)v28;
      if ( v27 == v23 )
      {
        v29 = v3;
        if ( !v27 )
        {
LABEL_48:
          v31 = _Mtx_unlock((_Mtx_t)(v4 + 8));
          if ( !v31 )
          {
            if ( *(_DWORD *)&CallbackContext > 5u
              && (qword_18038C240 & 0x101) != 0
              && (qword_18038C248 & 0x101) == qword_18038C248 )
            {
              if ( *((_QWORD *)v5 + 3) >= 8uLL )
                v5 = *(char **)v5;
              v56[0] = (__int64)v5;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
                (int)&CallbackContext,
                (int)&dword_18033F6CF,
                v32,
                v33,
                (const wchar_t **)v56);
            }
            return 1;
          }
LABEL_80:
          std::_Throw_C_error(v31);
LABEL_81:
          v43 = v14;
          v44 = *(_QWORD *)v5 + 4LL * v14;
          if ( *(_BYTE *)(v44 + 7) == 0xF5 )
          {
            std::wstring::wstring(
              StringSid,
              (void *)(v44 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v44 + 4) & 0xFFFFFF) + 15) >> 2)));
            *(_BYTE *)(*(_QWORD *)v5 + 4 * v43 + 7) = -3;
            Sid = 0LL;
            v45 = (const WCHAR *)StringSid;
            if ( v60 >= 8 )
              v45 = StringSid[0];
            v47 = ConvertStringSidToSidW(v45, &Sid);
            IsSidALoggedInUser = 0;
            if ( v47 )
            {
              v51 = StringSid;
              if ( v60 >= 8 )
                v51 = (LPCWSTR *)StringSid[0];
              v56[0] = (__int64)v51;
              v56[1] = (__int64)StringSid[2];
              IsSidALoggedInUser = Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(v4, (__m128i *)v56);
            }
            if ( *(_DWORD *)&CallbackContext > 5u
              && (v23 & qword_18038C240) != 0
              && (v23 & qword_18038C248) == qword_18038C248 )
            {
              v54[0] = IsSidALoggedInUser;
              v55[0] = v47;
              v52 = StringSid;
              if ( v60 >= 8 )
                v52 = (LPCWSTR *)StringSid[0];
              v58 = (const wchar_t *)v52;
              v53 = (_QWORD *)((char *)v3 + 296);
              if ( *((_QWORD *)v3 + 40) >= 8uLL )
                v53 = (_QWORD *)*v53;
              v56[0] = (__int64)v53;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
                v46,
                (int)&unk_18033F7BC,
                v48,
                v49,
                (const wchar_t **)v56,
                &v58,
                (__int64)v55,
                (__int64)v54);
            }
            if ( v47 )
            {
              std::wstring::operator=((__int64)v3 + 296, (__int64)StringSid);
              if ( Sid )
                LocalFree(Sid);
              std::wstring::_Tidy_deallocate((char **)StringSid);
              return IsSidALoggedInUser;
            }
            if ( Sid )
              LocalFree(Sid);
            std::wstring::_Tidy_deallocate((char **)StringSid);
          }
          goto LABEL_30;
        }
        v30 = v28 - (char *)v3;
        while ( *(_WORD *)((char *)v29 + v30) >= *(_WORD *)v29 && *(_WORD *)((char *)v29 + v30) <= *(_WORD *)v29 )
        {
          if ( v27 == 1 )
            goto LABEL_48;
          --v27;
          v29 = (Microsoft::Diagnostics::ITriggerInst *)((char *)v29 + 2);
        }
      }
    }
  }
  std::_Mutex_base::unlock((std::_Mutex_base *)(v4 + 8));
  Microsoft::Diagnostics::UserManager::GetUserSidForSession(v4, v61, a2);
  if ( (_QWORD)v62 )
  {
    if ( *(_DWORD *)&CallbackContext > 5u
      && (qword_18038C240 & 0x101) != 0
      && (qword_18038C248 & 0x101) == qword_18038C248 )
    {
      v41 = v61;
      if ( *((_QWORD *)&v62 + 1) >= 8uLL )
        v41 = (void **)v61[0];
      v56[0] = (__int64)v41;
      v42 = (const wchar_t *)v5;
      if ( *((_QWORD *)v5 + 3) >= 8uLL )
        v42 = *(const wchar_t **)v5;
      v58 = v42;
      v55[0] = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        v35,
        (int)&unk_18033F76C,
        v36,
        v37,
        (__int64)v55,
        &v58,
        (const wchar_t **)v56);
    }
    if ( v5 == (char *)v61 )
    {
      v38 = *((_QWORD *)&v62 + 1);
    }
    else
    {
      std::wstring::_Tidy_deallocate((char **)v5);
      *(_OWORD *)v5 = *(_OWORD *)v61;
      *((_OWORD *)v5 + 1) = v62;
      *(_QWORD *)&v62 = 0LL;
      v38 = 7LL;
      *((_QWORD *)&v62 + 1) = 7LL;
      LOWORD(v61[0]) = 0;
    }
    if ( v38 < 8 )
      return 1;
    v39 = (const struct std::nothrow_t *)(2 * v38 + 2);
    v40 = v61[0];
    if ( (unsigned __int64)v39 < 0x1000
      || (v39 = (const struct std::nothrow_t *)(2 * v38 + 41),
          v40 = (void *)*((_QWORD *)v61[0] - 1),
          (unsigned __int64)((char *)v61[0] - (char *)v40 - 8) <= 0x1F) )
    {
      operator delete(v40, v39);
      return 1;
    }
    _o__invalid_parameter_noinfo_noreturn(v40, v39);
    __debugbreak();
  }
  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_18038C240 & 0x101) != 0
    && (qword_18038C248 & 0x101) == qword_18038C248 )
  {
    if ( *((_QWORD *)v5 + 3) >= 8uLL )
      v5 = *(char **)v5;
    v56[0] = (__int64)v5;
    v55[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
      v35,
      (int)&unk_18033F712,
      v36,
      v37,
      (__int64)v55,
      (const wchar_t **)v56);
  }
  std::wstring::_Tidy_deallocate((char **)v61);
  return 0;
}
