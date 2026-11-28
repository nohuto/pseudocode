/*
 * XREFs of sub_18034AF44 @ 0x18034AF44
 * Callers:
 *     sub_18034AD44 @ 0x18034AD44 (sub_18034AD44.c)
 * Callees:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_1800EE8D8 @ 0x1800EE8D8 (sub_1800EE8D8.c)
 */

__int64 __fastcall sub_18034AF44(__int64 a1)
{
  sub_1800EE8D8((DirectUI::Element *)a1);
  *(_DWORD *)(a1 + 280) = -1;
  *(_QWORD *)a1 = &off_1805DFE80;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 200) = off_1805DFFF8;
  *(_QWORD *)(a1 + 208) = off_1805DFE20;
  *(_QWORD *)(a1 + 224) = off_1805DFE48;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_DWORD *)(a1 + 272) = 0;
  *(_BYTE *)(a1 + 277) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_BYTE *)(a1 + 276) = (unsigned int)sub_18005AE28() != 0;
  return a1;
}
