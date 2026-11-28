/*
 * XREFs of sub_1800DC3E4 @ 0x1800DC3E4
 * Callers:
 *     sub_1800D3260 @ 0x1800D3260 (sub_1800D3260.c)
 *     sub_18043A210 @ 0x18043A210 (sub_18043A210.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800DC3E4(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        DirectUI::HWNDHost **a5)
{
  int v8; // edi
  DirectUI::HWNDHost *v9; // rax
  DirectUI::HWNDHost *v10; // rbx
  WCHAR Buffer[64]; // [rsp+30h] [rbp-B8h] BYREF

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = (DirectUI::HWNDHost *)sub_180070F80(0x160uLL);
  v10 = v9;
  if ( v9 )
  {
    DirectUI::HWNDHost::HWNDHost(v9);
    *((_QWORD *)v10 + 42) = a2;
    *(_QWORD *)v10 = &off_1805C5BB0;
    v8 = DirectUI::HWNDHost::Initialize(v10, 0x13u, 3u, a3, a4);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy(v10, 1);
    }
    else
    {
      LoadStringW(hInstance, 0x9550u, Buffer, 64);
      DirectUI::Element::SetAccessible(v10, 1);
      DirectUI::Element::SetAccName(v10, Buffer);
      *a5 = v10;
    }
  }
  return (unsigned int)v8;
}
