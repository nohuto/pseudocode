/*
 * XREFs of sub_1800664CC @ 0x1800664CC
 * Callers:
 *     sub_1800BEBF0 @ 0x1800BEBF0 (sub_1800BEBF0.c)
 *     sub_180111130 @ 0x180111130 (sub_180111130.c)
 * Callees:
 *     sub_1800665BC @ 0x1800665BC (sub_1800665BC.c)
 *     sub_180079470 @ 0x180079470 (sub_180079470.c)
 *     sub_18010224C @ 0x18010224C (sub_18010224C.c)
 *     sub_180107FA0 @ 0x180107FA0 (sub_180107FA0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800664CC(__int64 a1)
{
  int v1; // edi
  const struct tagSIZE *Extent; // rax
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Value *v7; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( *(_QWORD *)(a1 + 256) )
  {
    Extent = DirectUI::Element::GetExtent((DirectUI::Element *)a1, &v7);
    if ( Extent->cx && Extent->cy )
    {
      if ( (int)sub_18010224C(a1, &value) >= 0 )
        PSPropertyBag_WriteInt(*(IPropertyBag **)(a1 + 256), L"NavPane_ExpandoPrevSize", value);
      v6 = 0LL;
      v1 = sub_180079470(a1, 2LL, 1LL, &v6);
      if ( v1 >= 0 )
      {
        v5 = *(_QWORD *)(a1 + 304);
        if ( v5 )
          sub_1800665BC(v5, *(_QWORD *)(a1 + 256));
        v1 = sub_180107FA0(v6, 1LL, *(_QWORD *)(a1 + 256));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    DirectUI::Value::Release(v7);
  }
  return (unsigned int)v1;
}
