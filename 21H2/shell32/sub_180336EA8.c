/*
 * XREFs of sub_180336EA8 @ 0x180336EA8
 * Callers:
 *     sub_180331FF4 @ 0x180331FF4 (sub_180331FF4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803233DC @ 0x1803233DC (sub_1803233DC.c)
 */

__int64 __fastcall sub_180336EA8(__int64 a1, DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 result; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v3 = StrToID(L"IdTileDecideForEach");
  Descendent = DirectUI::Element::FindDescendent(a2, v3);
  result = sub_1803233DC((__int64)Descendent);
  v6 = result;
  if ( result )
  {
    v7 = *(_QWORD *)(result + 216);
    if ( v7 )
    {
      *(_QWORD *)(result + 216) = 0LL;
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = *(_QWORD *)(v6 + 224);
    if ( v8 )
    {
      *(_QWORD *)(v6 + 224) = 0LL;
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return result;
}
