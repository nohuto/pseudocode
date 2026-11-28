/*
 * XREFs of sub_180431B50 @ 0x180431B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180431B50(DirectUI::Element *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    sub_180074260(dword_180705E88, 1u, 0);
    v4 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ImmersiveColorSchemeChange;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v4) )
      (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)a1 + 29) + 32LL))((_QWORD *)a1 + 29);
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
