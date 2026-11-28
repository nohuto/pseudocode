/*
 * XREFs of sub_180069C80 @ 0x180069C80
 * Callers:
 *     sub_18001AE08 @ 0x18001AE08 (sub_18001AE08.c)
 *     sub_1800D6F7C @ 0x1800D6F7C (sub_1800D6F7C.c)
 *     sub_1800EBE24 @ 0x1800EBE24 (sub_1800EBE24.c)
 *     sub_1800ED340 @ 0x1800ED340 (sub_1800ED340.c)
 *     sub_18034C938 @ 0x18034C938 (sub_18034C938.c)
 *     sub_180440824 @ 0x180440824 (sub_180440824.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180069C80(DirectUI::Element *a1, HICON a2, int a3)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v6; // rdi
  unsigned int v7; // ebx

  Graphic = DirectUI::Value::CreateGraphic(a2, a3 == 1, 0, 0);
  v6 = Graphic;
  if ( Graphic )
  {
    v7 = DirectUI::Element::SetValue(
           a1,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
           1,
           Graphic);
    DirectUI::Value::Release(v6);
  }
  else
  {
    DestroyIcon(a2);
    return (unsigned int)-2147024882;
  }
  return v7;
}
