/*
 * XREFs of sub_18001B9C8 @ 0x18001B9C8
 * Callers:
 *     sub_18001B900 @ 0x18001B900 (sub_18001B900.c)
 * Callees:
 *     sub_18001EBBC @ 0x18001EBBC (sub_18001EBBC.c)
 */

__int64 __fastcall sub_18001B9C8(DirectUI::Element *a1)
{
  int v2; // ebx
  DirectUI::Element *v3; // rdi
  struct DirectUI::Element *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_18001EBBC(a1, a1, 0LL, &v5);
  if ( v2 >= 0 )
  {
    v3 = v5;
    v2 = DirectUI::Element::Add(a1, v5);
    if ( v2 < 0 )
      DirectUI::Element::Destroy(v3, 1);
    else
      *((_QWORD *)a1 + 32) = v3;
  }
  return (unsigned int)v2;
}
