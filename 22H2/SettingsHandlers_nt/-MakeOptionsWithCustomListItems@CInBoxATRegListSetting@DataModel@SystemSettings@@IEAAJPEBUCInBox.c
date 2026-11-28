/*
 * XREFs of ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x180073108
 * Callers:
 *     ?GetPossibleValues@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180068930 (-GetPossibleValues@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     ?GetPossibleValues@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18006ECF0 (-GetPossibleValues@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU234@AEBU234@@Z @ 0x1800740B4 (--$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@-$vector@UCInBoxATRegL.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        const struct SystemSettings::DataModel::CInBoxATRegListItem *a2,
        unsigned __int64 a3,
        const char *a4)
{
  _QWORD *v6; // rbx
  char **v7; // rdi
  char **v8; // rsi
  unsigned __int64 v9; // rdi
  char *v10; // r14
  __int64 v11; // rsi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (_QWORD *)((char *)this + 256);
  v7 = (char **)*((_QWORD *)this + 32);
  v8 = (char **)*((_QWORD *)this + 33);
  if ( v7 != v8 )
  {
    do
    {
      std::wstring::~wstring(v7);
      v7 += 5;
    }
    while ( v7 != v8 );
    v6[1] = *v6;
  }
  v9 = 0LL;
  try
  {
    while ( v9 < a3 )
    {
      v10 = (char *)a2 + 40 * v9;
      v11 = v6[1];
      if ( v6[2] == v11 )
      {
        std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Emplace_reallocate<SystemSettings::DataModel::CInBoxATRegListItem const &>(
          v6,
          v6[1],
          (char *)a2 + 40 * v9);
      }
      else
      {
        std::wstring::wstring((_QWORD *)v6[1], (__int64)a2 + 40 * v9);
        *(_DWORD *)(v11 + 32) = *((_DWORD *)v10 + 8);
        *(_BYTE *)(v11 + 36) = v10[36];
        v6[1] += 40LL;
      }
      ++v9;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x247,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                           a4);
  }
  return result;
}
