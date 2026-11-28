/*
 * XREFs of sub_1804CB9D4 @ 0x1804CB9D4
 * Callers:
 *     sub_1804CBA20 @ 0x1804CBA20 (sub_1804CBA20.c)
 *     sub_1804CBAF0 @ 0x1804CBAF0 (sub_1804CBAF0.c)
 * Callees:
 *     sub_18001C308 @ 0x18001C308 (sub_18001C308.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CB9D4(DirectUI::Element *a1)
{
  __int64 v1; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v3; // rax

  v1 = 0LL;
  Root = DirectUI::Element::GetRoot(a1);
  if ( Root )
  {
    v3 = sub_18001C308((__int64)Root);
    if ( v3 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 360LL))(v3);
  }
  return v1;
}
