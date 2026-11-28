/*
 * XREFs of sub_180582184 @ 0x180582184
 * Callers:
 *     sub_180582050 @ 0x180582050 (sub_180582050.c)
 * Callees:
 *     sub_18001C308 @ 0x18001C308 (sub_18001C308.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180581F14 @ 0x180581F14 (sub_180581F14.c)
 */

__int64 __fastcall sub_180582184(DirectUI::Element *a1)
{
  int v2; // ebx
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v4; // rax

  v2 = 2048;
  if ( DirectUI::Element::GetShortcut(a1) )
  {
    v2 = 0;
    Root = DirectUI::Element::GetRoot(a1);
    v4 = (DirectUI::HWNDElement *)sub_18001C308((__int64)Root);
    if ( v4 )
    {
      if ( !DirectUI::HWNDElement::ShowAccel(v4) )
        v2 = 0x100000;
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 8LL))(a1) )
    v2 |= 0x20000u;
  return v2 | (unsigned int)sub_180581F14(a1);
}
