/*
 * XREFs of sub_1800DBCE4 @ 0x1800DBCE4
 * Callers:
 *     sub_18006B8A0 @ 0x18006B8A0 (sub_18006B8A0.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1800DBD74 @ 0x1800DBD74 (sub_1800DBD74.c)
 */

__int64 __fastcall sub_1800DBCE4(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        DirectUI::HWNDHost **a5)
{
  DirectUI::HWNDHost *v7; // rax
  DirectUI::HWNDHost *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (DirectUI::HWNDHost *)sub_180070F80(0x268uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1800DBD74(v7);
    v9 = DirectUI::HWNDHost::Initialize(v8, 0x10u, 3u, a3, a4);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a5 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
