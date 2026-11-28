/*
 * XREFs of ??1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180102D78
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180102510 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$0 @ 0x1802C0716 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@0AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801F9644 (--$_Destroy_range@V-$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Micr.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::~DetailedResults(
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *this)
{
  char *v1; // rdi

  v1 = (char *)*((_QWORD *)this + 10);
  if ( v1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(*((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord **)this + 10));
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)(112 * ((*((_QWORD *)this + 12) - (_QWORD)v1) / 112LL)));
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  std::wstring::_Tidy_deallocate((char **)this + 1);
}
