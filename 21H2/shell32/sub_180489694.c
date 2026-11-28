/*
 * XREFs of sub_180489694 @ 0x180489694
 * Callers:
 *     sub_180489580 @ 0x180489580 (sub_180489580.c)
 *     sub_180489810 @ 0x180489810 (sub_180489810.c)
 *     sub_180489CA0 @ 0x180489CA0 (sub_180489CA0.c)
 * Callees:
 *     sub_18048C3BC @ 0x18048C3BC (sub_18048C3BC.c)
 */

void __fastcall sub_180489694(DirectUI::HWNDElement *a1)
{
  CSafeElementProxy *v2; // rcx

  *(_QWORD *)a1 = &off_1805ECB30;
  v2 = (CSafeElementProxy *)*((_QWORD *)a1 + 33);
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    sub_18048C3BC(*((_QWORD *)a1 + 33));
  }
  DirectUI::HWNDElement::~HWNDElement(a1);
}
