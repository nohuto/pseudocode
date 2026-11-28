/*
 * XREFs of ??1AutoFindFile@@QEAA@XZ @ 0x18013D4BC
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1800ED940 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800EFE74 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::Execute_::_1_::dtor$22 @ 0x1802BD877 (_Microsoft--Diagnostics--GetFileInfoActionDef--Execute_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern_::_1_::dtor$2 @ 0x1802BD9C8 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileSystemItemInPattern_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall AutoFindFile::~AutoFindFile(AutoFindFile *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 != (void *)-1LL )
  {
    FindClose(v2);
    *((_QWORD *)this + 8) = -1LL;
  }
  std::wstring::_Tidy_deallocate((char **)this + 4);
  std::wstring::_Tidy_deallocate((char **)this);
}
