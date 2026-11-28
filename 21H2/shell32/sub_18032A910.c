/*
 * XREFs of sub_18032A910 @ 0x18032A910
 * Callers:
 *     <none>
 * Callees:
 *     sub_180326CA8 @ 0x180326CA8 (sub_180326CA8.c)
 *     sub_18032CA68 @ 0x18032CA68 (sub_18032CA68.c)
 *     sub_180336CB0 @ 0x180336CB0 (sub_180336CB0.c)
 *     sub_180339380 @ 0x180339380 (sub_180339380.c)
 *     sub_18033A5E8 @ 0x18033A5E8 (sub_18033A5E8.c)
 *     sub_18033AB6C @ 0x18033AB6C (sub_18033AB6C.c)
 *     sub_18033B240 @ 0x18033B240 (sub_18033B240.c)
 *     sub_18033B39C @ 0x18033B39C (sub_18033B39C.c)
 */

__int64 __fastcall sub_18032A910(__int64 a1)
{
  int v2; // esi
  char v3; // al
  int v4; // edx
  int v5; // r8d
  LONGLONG v6; // r15
  __int64 v7; // r13
  __int64 v8; // r12
  __int64 v9; // rdi
  DirectUI::Element *v10; // rdi
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v12; // rbx
  int v14; // [rsp+20h] [rbp-40h]
  int v15; // [rsp+30h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF
  __int64 v17; // [rsp+58h] [rbp-8h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+50h] BYREF
  LONGLONG qdw; // [rsp+B8h] [rbp+58h] BYREF

  v2 = sub_180326CA8(a1 + 400, &v20, &v19, &v18, &v17, &v16, &qdw);
  if ( v2 >= 0 )
  {
    sub_180336CB0(a1 - 24, v20, v19);
    v3 = sub_180339380(a1 - 24);
    v6 = qdw;
    v7 = v16;
    v8 = v17;
    if ( v3 )
    {
      sub_18033AB6C(a1 - 24, v4, v5, v18, v17, qdw);
      sub_18033A5E8(a1 - 24, v18, v8, v7, v6);
    }
    sub_18032CA68(*(_QWORD *)(a1 + 152), v20, v19, v18, v8, v7, v6, *(_DWORD *)(a1 + 492));
    v9 = *(_QWORD *)(a1 + 160);
    sub_18033B39C(v9, v20, v19, v18, v14, v7, v15, qdw);
    if ( !*(_BYTE *)(v9 + 155) )
      sub_18033B240(v9);
    v10 = *(DirectUI::Element **)(a1 + 128);
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(*(unsigned int *)(a1 + 492), 0LL);
    v12 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(v10, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DE660, 1, Int);
      DirectUI::Value::Release(v12);
    }
  }
  return (unsigned int)v2;
}
