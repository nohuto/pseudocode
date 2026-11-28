/*
 * XREFs of sub_18001FED0 @ 0x18001FED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18001FED0(DirectUI::Element *a1)
{
  __int64 v2; // rcx

  sub_180034C18((char *)a1 + 208);
  v2 = *((_QWORD *)a1 + 28);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  sub_180034C40((char *)a1 + 224);
  DirectUI::Element::OnDestroy(a1);
}
