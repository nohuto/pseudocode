/*
 * XREFs of sub_1801057C0 @ 0x1801057C0
 * Callers:
 *     sub_18006A8A0 @ 0x18006A8A0 (sub_18006A8A0.c)
 *     sub_1800ED738 @ 0x1800ED738 (sub_1800ED738.c)
 *     sub_1800ED8CC @ 0x1800ED8CC (sub_1800ED8CC.c)
 *     sub_180381314 @ 0x180381314 (sub_180381314.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_18010583C @ 0x18010583C (sub_18010583C.c)
 *     sub_180105874 @ 0x180105874 (sub_180105874.c)
 */

__int64 __fastcall sub_1801057C0(__int64 a1, int a2)
{
  __int64 v2; // rax
  void *v3; // rdi
  DirectUI::Element *v4; // rbx
  IUnknown *v5; // rax

  v2 = sub_180047A80(*(_QWORD *)(a1 + 240), a2);
  v3 = (void *)v2;
  if ( v2 )
  {
    v4 = *(DirectUI::Element **)(v2 + 24);
    if ( v4 )
    {
      v5 = (IUnknown *)sub_180105874(*(_QWORD *)(v2 + 24));
      if ( v5 )
        IUnknown_SetSite(v5, 0LL);
      DirectUI::Element::Destroy(v4, 0);
    }
    sub_18010583C(v3);
  }
  return 0LL;
}
