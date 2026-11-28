/*
 * XREFs of sub_1805552FC @ 0x1805552FC
 * Callers:
 *     sub_180555338 @ 0x180555338 (sub_180555338.c)
 *     sub_180556DB0 @ 0x180556DB0 (sub_180556DB0.c)
 *     sub_18055BE00 @ 0x18055BE00 (sub_18055BE00.c)
 *     sub_18055FFC0 @ 0x18055FFC0 (sub_18055FFC0.c)
 *     sub_180560380 @ 0x180560380 (sub_180560380.c)
 *     sub_180560A10 @ 0x180560A10 (sub_180560A10.c)
 *     sub_180562620 @ 0x180562620 (sub_180562620.c)
 *     sub_180562A40 @ 0x180562A40 (sub_180562A40.c)
 *     sub_180562C70 @ 0x180562C70 (sub_180562C70.c)
 *     sub_180564CFC @ 0x180564CFC (sub_180564CFC.c)
 *     sub_180571360 @ 0x180571360 (sub_180571360.c)
 *     sub_1805719B0 @ 0x1805719B0 (sub_1805719B0.c)
 *     sub_180574000 @ 0x180574000 (sub_180574000.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 */

void __fastcall sub_1805552FC(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180554EC0, 1LL);
    *a1 = 0LL;
  }
}
