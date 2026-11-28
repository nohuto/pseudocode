/*
 * XREFs of sub_18001EBBC @ 0x18001EBBC
 * Callers:
 *     sub_18001B9C8 @ 0x18001B9C8 (sub_18001B9C8.c)
 *     sub_180433480 @ 0x180433480 (sub_180433480.c)
 * Callees:
 *     sub_18001ECA4 @ 0x18001ECA4 (sub_18001ECA4.c)
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_18001EBBC(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::HWNDHost **a4)
{
  int v7; // edi
  __int64 v8; // rax
  DirectUI::HWNDHost *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_180070F80(368LL);
  v9 = (DirectUI::HWNDHost *)v8;
  if ( v8 )
  {
    sub_18001ECA4(v8);
    v7 = DirectUI::HWNDHost::Initialize(v9, 0, 3u, a2, a3);
    if ( v7 < 0 )
    {
      DirectUI::Element::Release(v9);
    }
    else
    {
      DirectUI::Element::SetID(v9, L"ReadingPaneModuleHost");
      DirectUI::Element::SetAccessible(v9, 1);
      DirectUI::Element::SetAccRole(v9, 16);
      DirectUI::Element::SetLayoutPos(v9, 4);
      *a4 = v9;
    }
  }
  return (unsigned int)v7;
}
