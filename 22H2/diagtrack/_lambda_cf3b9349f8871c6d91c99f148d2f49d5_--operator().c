/*
 * XREFs of _lambda_cf3b9349f8871c6d91c99f148d2f49d5_::operator() @ 0x18021F6D0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_cf3b9349f8871c6d91c99f148d2f49d5__bool_AutoFindFile_const_&_::_Do_call @ 0x1802206A0 (std--_Func_impl_no_alloc__lambda_cf3b9349f8871c6d91c99f148d2f49d5__bool_AutoFindFil_ea_1802206A0.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180005C64 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180092E7C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

char __fastcall lambda_cf3b9349f8871c6d91c99f148d2f49d5_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *FullFilePath; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  _OWORD *v6; // rax
  bool v7; // bl
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v14[2]; // [rsp+40h] [rbp-30h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, v14);
    if ( FullFilePath[3] >= 8uLL )
      FullFilePath = (_QWORD *)*FullFilePath;
    v12 = (__int64)FullFilePath;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (int)&CallbackContext,
      (int)&dword_18033BE7A,
      v4,
      v5,
      (const wchar_t **)&v12);
    std::wstring::_Tidy_deallocate((char **)v14);
  }
  v6 = AutoFindFile::getFullFilePath(a2, v14);
  if ( *((_QWORD *)v6 + 3) >= 8uLL )
    v6 = *(_OWORD **)v6;
  v7 = DeleteFileW((LPCWSTR)v6);
  std::wstring::_Tidy_deallocate((char **)v14);
  if ( !v7 && *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
  {
    LODWORD(v12) = GetLastError();
    v8 = AutoFindFile::getFullFilePath(a2, v14);
    if ( v8[3] >= 8uLL )
      v8 = (_QWORD *)*v8;
    v13 = (__int64)v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      (unsigned __int8 *)dword_18033BE3A,
      v9,
      v10,
      (const wchar_t **)&v13,
      (__int64)&v12);
    std::wstring::_Tidy_deallocate((char **)v14);
  }
  return 1;
}
