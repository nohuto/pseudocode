/*
 * XREFs of sub_1800D30DC @ 0x1800D30DC
 * Callers:
 *     sub_18001A280 @ 0x18001A280 (sub_18001A280.c)
 *     sub_18001AC90 @ 0x18001AC90 (sub_18001AC90.c)
 *     sub_18001AE08 @ 0x18001AE08 (sub_18001AE08.c)
 *     sub_180023FA0 @ 0x180023FA0 (sub_180023FA0.c)
 *     sub_18002653C @ 0x18002653C (sub_18002653C.c)
 *     sub_1800266C0 @ 0x1800266C0 (sub_1800266C0.c)
 *     sub_180057C38 @ 0x180057C38 (sub_180057C38.c)
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 *     sub_1800D3260 @ 0x1800D3260 (sub_1800D3260.c)
 *     sub_1800D3554 @ 0x1800D3554 (sub_1800D3554.c)
 *     sub_1800D7F74 @ 0x1800D7F74 (sub_1800D7F74.c)
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_180105010 @ 0x180105010 (sub_180105010.c)
 *     sub_180107028 @ 0x180107028 (sub_180107028.c)
 *     sub_180107108 @ 0x180107108 (sub_180107108.c)
 *     sub_180107B50 @ 0x180107B50 (sub_180107B50.c)
 *     sub_18010ECB0 @ 0x18010ECB0 (sub_18010ECB0.c)
 *     sub_180151E24 @ 0x180151E24 (sub_180151E24.c)
 *     sub_1803244C8 @ 0x1803244C8 (sub_1803244C8.c)
 *     sub_180329110 @ 0x180329110 (sub_180329110.c)
 *     sub_18032D710 @ 0x18032D710 (sub_18032D710.c)
 *     sub_18032E9A8 @ 0x18032E9A8 (sub_18032E9A8.c)
 *     sub_18032F42C @ 0x18032F42C (sub_18032F42C.c)
 *     sub_18033476C @ 0x18033476C (sub_18033476C.c)
 *     sub_180337154 @ 0x180337154 (sub_180337154.c)
 *     sub_18034C434 @ 0x18034C434 (sub_18034C434.c)
 *     sub_18034C938 @ 0x18034C938 (sub_18034C938.c)
 *     sub_18034CD38 @ 0x18034CD38 (sub_18034CD38.c)
 *     sub_1803DF488 @ 0x1803DF488 (sub_1803DF488.c)
 *     sub_1803F60B8 @ 0x1803F60B8 (sub_1803F60B8.c)
 *     sub_1803F69E8 @ 0x1803F69E8 (sub_1803F69E8.c)
 *     sub_1803F7FF4 @ 0x1803F7FF4 (sub_1803F7FF4.c)
 *     sub_1803F85D4 @ 0x1803F85D4 (sub_1803F85D4.c)
 *     sub_18042B778 @ 0x18042B778 (sub_18042B778.c)
 *     sub_18042D730 @ 0x18042D730 (sub_18042D730.c)
 *     sub_1804316F0 @ 0x1804316F0 (sub_1804316F0.c)
 *     sub_180439680 @ 0x180439680 (sub_180439680.c)
 *     sub_180448DD0 @ 0x180448DD0 (sub_180448DD0.c)
 *     sub_18048C50C @ 0x18048C50C (sub_18048C50C.c)
 *     sub_18048D684 @ 0x18048D684 (sub_18048D684.c)
 *     sub_18048D890 @ 0x18048D890 (sub_18048D890.c)
 *     sub_18048EC58 @ 0x18048EC58 (sub_18048EC58.c)
 *     sub_18048F14C @ 0x18048F14C (sub_18048F14C.c)
 *     sub_18048F364 @ 0x18048F364 (sub_18048F364.c)
 *     sub_18048FC34 @ 0x18048FC34 (sub_18048FC34.c)
 *     sub_180490900 @ 0x180490900 (sub_180490900.c)
 *     sub_180492038 @ 0x180492038 (sub_180492038.c)
 *     sub_180492434 @ 0x180492434 (sub_180492434.c)
 *     sub_18059D344 @ 0x18059D344 (sub_18059D344.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800D30DC(__int64 a1)
{
  unsigned int v1; // edx

  v1 = *(_DWORD *)(a1 + 8);
  if ( v1 )
  {
    DirectUI::Element::EndDefer(*(DirectUI::Element **)a1, v1);
    *(_DWORD *)(a1 + 8) = 0;
  }
}
