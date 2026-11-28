/*
 * XREFs of ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180144A70
 * Callers:
 *     _lambda_df17648f20453e5e9733da0e6fdd00ee_::operator() @ 0x18018A4F0 (_lambda_df17648f20453e5e9733da0e6fdd00ee_--operator().c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18019818C (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     _lambda_1b983b274a5f65fd1993012f5ce19b4e_::operator() @ 0x1801E6A74 (_lambda_1b983b274a5f65fd1993012f5ce19b4e_--operator().c)
 *     _lambda_75d228dee53851b751adbea27eb57d03_::operator() @ 0x1801E6E24 (_lambda_75d228dee53851b751adbea27eb57d03_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

char **__fastcall AutoFindFile::getFileName(__int64 a1, char **a2)
{
  std::wstring::wstring(a2, (_WORD *)(a1 + 120));
  return a2;
}
