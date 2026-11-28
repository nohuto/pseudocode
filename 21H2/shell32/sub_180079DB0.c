/*
 * XREFs of sub_180079DB0 @ 0x180079DB0
 * Callers:
 *     sub_180078F80 @ 0x180078F80 (sub_180078F80.c)
 *     sub_18007923C @ 0x18007923C (sub_18007923C.c)
 *     sub_180079F8C @ 0x180079F8C (sub_180079F8C.c)
 *     sub_18007AA94 @ 0x18007AA94 (sub_18007AA94.c)
 *     sub_180581240 @ 0x180581240 (sub_180581240.c)
 *     sub_180581330 @ 0x180581330 (sub_180581330.c)
 * Callees:
 *     sub_180079F30 @ 0x180079F30 (sub_180079F30.c)
 *     sub_18007A460 @ 0x18007A460 (sub_18007A460.c)
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180079DB0(__int64 a1, LONG *a2)
{
  const struct tagSIZE *Extent; // rdi
  LONG cx; // edi
  DirectUI::Element *v6; // rcx
  const struct tagSIZE *v8; // rsi
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rsi
  DirectUI::Element *v12; // rcx
  const struct tagSIZE *v13; // r14
  LONG v14; // eax
  LONG v15; // [rsp+60h] [rbp+38h] BYREF
  struct DirectUI::Value *v16; // [rsp+68h] [rbp+40h] BYREF
  struct DirectUI::Value *v17; // [rsp+70h] [rbp+48h] BYREF
  struct DirectUI::Value *v18; // [rsp+78h] [rbp+50h] BYREF

  Extent = DirectUI::Element::GetExtent(*(DirectUI::Element **)(a1 + 312), &v16);
  if ( (unsigned __int8)sub_180079F30(a1) )
    Extent = (const struct tagSIZE *)((char *)Extent + 4);
  cx = Extent->cx;
  v15 = cx;
  DirectUI::Value::Release(v16);
  v6 = *(DirectUI::Element **)(a1 + 320);
  if ( v6 )
  {
    v8 = DirectUI::Element::GetExtent(v6, &v17);
    if ( (unsigned __int8)sub_180079F30(a1) )
      v8 = (const struct tagSIZE *)((char *)v8 + 4);
    v9 = cx - v8->cx;
    v15 = v9;
    DirectUI::Value::Release(v17);
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 280LL))(*(_QWORD *)(a1 + 320));
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL))(v10, qword_180705A38) )
    {
      v11 = *(_QWORD *)(a1 + 320);
      v12 = *(DirectUI::Element **)(v11 + 304);
      if ( v12 )
      {
        v13 = DirectUI::Element::GetExtent(v12, &v18);
        if ( (unsigned __int8)sub_180079F30(v11) )
          v13 = (const struct tagSIZE *)((char *)v13 + 4);
        v14 = v13->cx;
        if ( !v13->cx )
          v14 = *(_DWORD *)(v11 + 264);
        v15 = v9 - v14;
        DirectUI::Value::Release(v18);
      }
    }
  }
  sub_18007A610(a1, &v17);
  sub_18007A460(v17, &v15, 0LL);
  *a2 = v15;
  return 0LL;
}
