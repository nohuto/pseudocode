/*
 * XREFs of ??1UploadData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001C258
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase_::_1_::dtor$0 @ 0x1802B5598 (_Microsoft--Diagnostics--AsimovEventSerializer--WriteEventToDatabase_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UploadData::~UploadData(Microsoft::Diagnostics::UploadData *this)
{
  std::wstring::_Tidy_deallocate((char *)this + 40);
  std::string::_Tidy_deallocate((char *)this + 8);
}
