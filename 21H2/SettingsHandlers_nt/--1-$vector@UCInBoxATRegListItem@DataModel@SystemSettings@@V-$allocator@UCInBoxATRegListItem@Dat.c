/*
 * XREFs of ??1?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180073E38
 * Callers:
 *     ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180072E94 (--1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::~vector<SystemSettings::DataModel::CInBoxATRegListItem>(
        __int64 a1)
{
  char **v1; // rbx
  char **v3; // rbp
  char **v4; // rsi
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx

  v1 = *(char ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char ***)(a1 + 8);
    v4 = *(char ***)a1;
    if ( v1 != v3 )
    {
      do
      {
        std::wstring::~wstring(v4);
        v4 += 5;
      }
      while ( v4 != v3 );
    }
    v5 = 40 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 40LL);
    if ( v5 >= 0x1000 )
    {
      v6 = (__int64)*(v1 - 1);
      v7 = v5 + 39;
      if ( (unsigned __int64)v1 - v6 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v7);
        __debugbreak();
        JUMPOUT(0x180073EF8LL);
      }
      v1 = (char **)*(v1 - 1);
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
