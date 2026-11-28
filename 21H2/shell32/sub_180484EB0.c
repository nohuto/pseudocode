/*
 * XREFs of sub_180484EB0 @ 0x180484EB0
 * Callers:
 *     sub_180485080 @ 0x180485080 (sub_180485080.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_180484EB0(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        DirectUI::HWNDHost **a5)
{
  int v7; // edi
  DirectUI::HWNDHost *v8; // rax
  DirectUI::HWNDHost *v9; // rbx

  v7 = -2147024882;
  *a5 = 0LL;
  v8 = (DirectUI::HWNDHost *)sub_180070F80(0x140uLL);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::HWNDHost::HWNDHost(v8);
    *(_QWORD *)v9 = &off_1805CDCF0;
    v7 = DirectUI::HWNDHost::Initialize(v9, 0x19u, 0, a3, a4);
    if ( v7 < 0 )
    {
      DirectUI::Element::Destroy(v9, 1);
    }
    else
    {
      DirectUI::HWNDHost::SetOptimizeMove(v9, 0);
      *a5 = v9;
    }
  }
  return (unsigned int)v7;
}
