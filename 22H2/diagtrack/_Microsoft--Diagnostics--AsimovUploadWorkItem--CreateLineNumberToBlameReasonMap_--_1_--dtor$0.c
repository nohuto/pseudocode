/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::CreateLineNumberToBlameReasonMap_::_1_::dtor$0 @ 0x1802BCCBF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180147780 (--1-$map@KV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U-$less@K@2@V-$allocator.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::CreateLineNumberToBlameReasonMap_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::map<unsigned long,std::string>::~map<unsigned long,std::string>(*(char ***)(a2 + 104));
  }
}
