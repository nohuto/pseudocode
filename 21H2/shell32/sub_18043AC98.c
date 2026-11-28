/*
 * XREFs of sub_18043AC98 @ 0x18043AC98
 * Callers:
 *     sub_180025B10 @ 0x180025B10 (sub_180025B10.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043AC98(__int64 a1, IUnknown *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  struct HGADGET__ *DisplayNode; // rax

  v4 = 0;
  IUnknown_Set((IUnknown **)(a1 + 208), a2);
  v5 = *(_QWORD *)(a1 + 224);
  if ( v5 )
    v4 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v5 + 88LL))(v5, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
  InvalidateGadget(DisplayNode);
  return v4;
}
