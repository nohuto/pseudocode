/*
 * XREFs of ??R_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@QEBA@AEBVAutoFindFile@@@Z @ 0x180091ED8
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x18021CF50 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@_NAEBVAutoFindFile@@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU_tlgWrapperBinary@@33AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000B364 (--$Write@U-$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTem.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x180092A10 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180092C8C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall _lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  const WCHAR *v5; // rbx
  __int64 FullFilePath; // rax
  bool v7; // bl
  signed int LastError; // eax
  unsigned int v9; // ecx
  LPCWSTR *v10; // rax
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  const wchar_t *v15; // rax
  const wchar_t *v16; // rax
  int v18; // [rsp+50h] [rbp-49h] BYREF
  LPCWSTR *v19; // [rsp+58h] [rbp-41h] BYREF
  const wchar_t *v20; // [rsp+60h] [rbp-39h] BYREF
  const wchar_t *v21; // [rsp+68h] [rbp-31h] BYREF
  const wchar_t *v22; // [rsp+70h] [rbp-29h] BYREF
  LPCWSTR lpNewFileName[2]; // [rsp+78h] [rbp-21h] BYREF
  __int128 v24; // [rsp+88h] [rbp-11h]
  char *Src; // [rsp+98h] [rbp-1h] BYREF
  __int16 v26; // [rsp+A0h] [rbp+7h]
  char *v27[4]; // [rsp+B8h] [rbp+1Fh] BYREF

  std::wstring::wstring(&Src, (_WORD *)(a2 + 120));
  v4 = std::wstring::insert(&Src);
  v24 = 0LL;
  *(_OWORD *)lpNewFileName = *(_OWORD *)v4;
  v24 = *(_OWORD *)(v4 + 16);
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 7LL;
  *(_WORD *)v4 = 0;
  std::wstring::_Tidy_deallocate(&Src);
  v5 = (const WCHAR *)lpNewFileName;
  if ( *((_QWORD *)&v24 + 1) >= 8uLL )
    v5 = lpNewFileName[0];
  FullFilePath = AutoFindFile::getFullFilePath(a2, v27);
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  v7 = !MoveFileW((LPCWSTR)FullFilePath, v5);
  std::wstring::_Tidy_deallocate(v27);
  if ( v7 )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    **(_DWORD **)(a1 + 8) = v9;
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
    {
      v18 = **(_DWORD **)(a1 + 8);
      v10 = lpNewFileName;
      if ( *((_QWORD *)&v24 + 1) >= 8uLL )
        v10 = (LPCWSTR *)lpNewFileName[0];
      v19 = v10;
      v11 = AutoFindFile::getFullFilePath(a2, v27);
      if ( *(_QWORD *)(v11 + 24) >= 8uLL )
        v11 = *(_QWORD *)v11;
      v20 = (const wchar_t *)v11;
      v14 = *(_QWORD *)(a1 + 24);
      Src = *(char **)v14;
      v26 = 2 * *(_WORD *)(v14 + 8);
      v15 = *(const wchar_t **)a1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
        v15 = *(const wchar_t **)v15;
      v21 = v15;
      v16 = *(const wchar_t **)(a1 + 16);
      if ( *((_QWORD *)v16 + 3) >= 8uLL )
        v16 = *(const wchar_t **)v16;
      v22 = v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        v14,
        byte_18033DC3D,
        v12,
        v13,
        &v22,
        &v21,
        (__int64 *)&Src,
        &v20,
        (const wchar_t **)&v19,
        (__int64)&v18);
      std::wstring::_Tidy_deallocate(v27);
    }
  }
  std::wstring::_Tidy_deallocate((char **)lpNewFileName);
  return 1;
}
