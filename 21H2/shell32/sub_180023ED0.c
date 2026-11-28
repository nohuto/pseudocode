/*
 * XREFs of sub_180023ED0 @ 0x180023ED0
 * Callers:
 *     sub_180020B70 @ 0x180020B70 (sub_180020B70.c)
 * Callees:
 *     sub_1800237D8 @ 0x1800237D8 (sub_1800237D8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180023ED0(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v4; // ebx
  DirectUI::Element *v5; // rbx
  int v6; // edi
  __int64 v8; // rdx
  __int64 v9; // rdx
  DirectUI::Element *v10; // [rsp+20h] [rbp-38h] BYREF
  struct DirectUI::Layout *v11; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v4 = sub_1800237D8(a1, a2, &v10);
  if ( v4 < 0 )
  {
    v8 = 44LL;
LABEL_8:
    sub_1800D1940(retaddr, v8, "shell\\shell32\\banners\\bannercontainer.cpp", (unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = DirectUI::BorderLayout::Create(&v11);
  if ( v4 < 0 )
  {
    v8 = 46LL;
    goto LABEL_8;
  }
  v5 = v10;
  v6 = DirectUI::Element::SetLayout(v10, v11);
  if ( v6 < 0 )
  {
    v9 = 47LL;
  }
  else
  {
    v6 = DirectUI::Element::SetLayoutPos(v5, 1);
    if ( v6 >= 0 )
    {
      *a3 = v5;
      return 0LL;
    }
    v9 = 48LL;
  }
  sub_1800D1940(retaddr, v9, "shell\\shell32\\banners\\bannercontainer.cpp", (unsigned int)v6);
  return (unsigned int)v6;
}
