/*
 * XREFs of ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180073068
 * Callers:
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180072F6C (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU234@AEBU234@@Z @ 0x1800740B4 (--$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@-$vector@UCInBoxATRegL.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptions(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v4; // rbx
  __int64 v5; // r15
  int i; // edi
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v4 = (char *)this + 256;
    if ( *((_QWORD *)this + 32) == *((_QWORD *)this + 33) )
    {
      v5 = *((_QWORD *)this + 11);
      for ( i = 0; i < *(_DWORD *)(v5 + 32); ++i )
      {
        v7 = *(_QWORD *)(v5 + 24);
        v8 = v7 + 40LL * i;
        v9 = *((_QWORD *)v4 + 1);
        if ( *((_QWORD *)v4 + 2) == v9 )
        {
          std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Emplace_reallocate<SystemSettings::DataModel::CInBoxATRegListItem const &>(
            v4,
            *((_QWORD *)v4 + 1),
            v7 + 40LL * i);
        }
        else
        {
          std::wstring::wstring(*((_QWORD **)v4 + 1), v7 + 40LL * i);
          *(_DWORD *)(v9 + 32) = *(_DWORD *)(v8 + 32);
          *(_BYTE *)(v9 + 36) = *(_BYTE *)(v8 + 36);
          *((_QWORD *)v4 + 1) += 40LL;
        }
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x238,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                           a4);
  }
  return result;
}
