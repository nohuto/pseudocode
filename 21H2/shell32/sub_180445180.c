/*
 * XREFs of sub_180445180 @ 0x180445180
 * Callers:
 *     sub_180445250 @ 0x180445250 (sub_180445250.c)
 *     sub_180445310 @ 0x180445310 (sub_180445310.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180445E44 @ 0x180445E44 (sub_180445E44.c)
 *     sub_180445ED4 @ 0x180445ED4 (sub_180445ED4.c)
 */

__int64 __fastcall sub_180445180(__int64 a1)
{
  __int64 v1; // rbp
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rsi
  unsigned int v6; // eax
  __int64 v7; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  v2 = (DirectUI::Element *)(a1 - 224);
  v4 = StrToID(L"instruction");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  if ( Descendent )
  {
    v6 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v2 + 360LL))(v2);
    sub_180445ED4(v7, Descendent, v6, v1);
  }
  sub_180445E44(v2, *(_QWORD *)(a1 + 24));
  (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)v2 + 384LL))(v2, *(_QWORD *)(a1 + 24));
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v2 + 376LL))(v2);
  return 0LL;
}
