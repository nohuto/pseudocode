/*
 * XREFs of sub_180435E88 @ 0x180435E88
 * Callers:
 *     sub_1804361F0 @ 0x1804361F0 (sub_1804361F0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800EEBA0 @ 0x1800EEBA0 (sub_1800EEBA0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803AA0AC @ 0x1803AA0AC (sub_1803AA0AC.c)
 *     sub_1803AA0D0 @ 0x1803AA0D0 (sub_1803AA0D0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180435E88(__int64 a1)
{
  struct DirectUI::IElementListener *v2; // rdx
  DirectUI::Element *v3; // rcx
  __int64 v4; // rcx
  DirectUI::DUIXmlParser *v5; // rcx
  DirectUI::DUIXmlParser *v6; // rcx
  __int64 v7; // rcx
  LPVOID *v8; // rcx

  *(_QWORD *)a1 = &off_1805B97D0;
  *(_QWORD *)(a1 + 200) = off_1805B97B8;
  *(_QWORD *)(a1 + 208) = off_1805B9790;
  *(_QWORD *)(a1 + 224) = off_1805B9758;
  *(_QWORD *)(a1 + 256) = off_1805B9738;
  v2 = (struct DirectUI::IElementListener *)(a1 + 264);
  *(_QWORD *)(a1 + 264) = &off_1805B9708;
  v3 = *(DirectUI::Element **)(a1 + 416);
  if ( v3 )
  {
    DirectUI::Element::RemoveListener(v3, v2);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  DestroyWindow(*(HWND *)(a1 + 392));
  v4 = *(_QWORD *)(a1 + 304);
  *(_QWORD *)(a1 + 304) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *(DirectUI::DUIXmlParser **)(a1 + 312);
  if ( v5 )
  {
    DirectUI::DUIXmlParser::Destroy(v5);
    *(_QWORD *)(a1 + 312) = 0LL;
  }
  v6 = *(DirectUI::DUIXmlParser **)(a1 + 320);
  if ( v6 )
  {
    DirectUI::DUIXmlParser::Destroy(v6);
    *(_QWORD *)(a1 + 320) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 408));
  *(_QWORD *)(a1 + 328) = 0LL;
  DestroyIcon(*(HICON *)(a1 + 336));
  *(_QWORD *)(a1 + 336) = 0LL;
  DestroyIcon(*(HICON *)(a1 + 344));
  *(_QWORD *)(a1 + 344) = 0LL;
  sub_180048740((volatile __int64 *)(a1 + 360), 0LL);
  sub_1803AA0AC((__int64 *)(a1 + 272));
  v7 = *(_QWORD *)(a1 + 280);
  *(_QWORD *)(a1 + 280) = 0LL;
  if ( v7 )
    sub_1800EEBA0(v7);
  sub_1803AA0D0((volatile signed __int32 **)(a1 + 288));
  v8 = *(LPVOID **)(a1 + 432);
  if ( v8 )
  {
    sub_1800C5110(v8);
    *(_QWORD *)(a1 + 432) = 0LL;
  }
  sub_180055200(a1 + 440);
  sub_1800056F0((__int64 *)(a1 + 376));
  CoTaskMemFree(*(LPVOID *)(a1 + 368));
  sub_1800F0414((DirectUI::Element *)a1);
}
