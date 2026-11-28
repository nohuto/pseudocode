/*
 * XREFs of sub_180434260 @ 0x180434260
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180434260(struct DirectUI::Element *a1, struct DirectUI::Element *a2, struct DirectUI::Element *a3)
{
  BOOL v5; // edi
  __int64 v6; // rcx

  v5 = a2 == a1 || DirectUI::Element::IsDescendent(a1, a2);
  if ( (a3 == a1 || DirectUI::Element::IsDescendent(a1, a3)) && !v5 )
  {
    v6 = *((_QWORD *)a1 + 40);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
  }
}
