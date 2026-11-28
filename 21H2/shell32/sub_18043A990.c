/*
 * XREFs of sub_18043A990 @ 0x18043A990
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18043A990(DirectUI::Element *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v5) )
    {
      v4 = *((_QWORD *)a1 + 28);
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 176LL))(v4);
      *(_BYTE *)(a2 + 16) = 0;
    }
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
