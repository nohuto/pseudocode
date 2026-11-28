/*
 * XREFs of sub_1802482D0 @ 0x1802482D0
 * Callers:
 *     sub_1800562B8 @ 0x1800562B8 (sub_1800562B8.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18009F8C4 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_18024831C @ 0x18024831C (sub_18024831C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1802482D0(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)a1[3];
  a1[3] = 0LL;
  CoTaskMemFree(v2);
  sub_1800056F0(a1 + 2);
  v3 = (void *)a1[1];
  a1[1] = 0LL;
  CoTaskMemFree(v3);
}
