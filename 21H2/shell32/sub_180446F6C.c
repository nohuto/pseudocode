/*
 * XREFs of sub_180446F6C @ 0x180446F6C
 * Callers:
 *     sub_180447230 @ 0x180447230 (sub_180447230.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_180447250 @ 0x180447250 (sub_180447250.c)
 */

__int64 __fastcall sub_180446F6C(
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
  v7 = (DirectUI::HWNDHost *)sub_180070F80(0x148uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDHost::HWNDHost(v7);
    *((_QWORD *)v8 + 40) = 0LL;
    *(_QWORD *)v8 = &off_1805EAF38;
    v9 = DirectUI::HWNDHost::Initialize(v8, 7u, 3u, a3, a4);
    if ( v9 < 0 )
      sub_180447250(v8);
    else
      *a5 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
