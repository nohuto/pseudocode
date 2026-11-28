/*
 * XREFs of sub_18048B870 @ 0x18048B870
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18048B870(DirectUI::HWNDElement *a1)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)a1 + 57);
  if ( v2 )
  {
    *((_QWORD *)a1 + 57) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  DirectUI::HWNDElement::OnDestroy(a1);
}
