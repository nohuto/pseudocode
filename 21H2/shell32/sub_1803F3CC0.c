/*
 * XREFs of sub_1803F3CC0 @ 0x1803F3CC0
 * Callers:
 *     sub_1803F3DD0 @ 0x1803F3DD0 (sub_1803F3DD0.c)
 * Callees:
 *     sub_180014434 @ 0x180014434 (sub_180014434.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_1803F4EA0 @ 0x1803F4EA0 (sub_1803F4EA0.c)
 */

void __fastcall sub_1803F3CC0(__int64 a1)
{
  DirectUI::DUIXmlParser *v2; // rcx
  volatile __int64 *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rcx

  *(_QWORD *)a1 = &off_1805E5A38;
  SetWindowLongPtrW(*(HWND *)(a1 + 280), 16, 0LL);
  v2 = *(DirectUI::DUIXmlParser **)(a1 + 304);
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (volatile __int64 *)(a1 + 576);
  v4 = 5LL;
  do
  {
    sub_180048740(v3++, 0LL);
    --v4;
  }
  while ( v4 );
  v5 = *(_QWORD *)(a1 + 256);
  *(_QWORD *)(a1 + 256) = 0LL;
  if ( v5 )
    sub_1803F4EA0(v5);
  sub_180014434((void **)(a1 + 368));
  if ( *(_QWORD *)(a1 + 368) )
    sub_180014434((void **)(a1 + 368));
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)a1);
}
