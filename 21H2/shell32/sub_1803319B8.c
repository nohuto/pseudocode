/*
 * XREFs of sub_1803319B8 @ 0x1803319B8
 * Callers:
 *     sub_180328420 @ 0x180328420 (sub_180328420.c)
 *     sub_1803286A0 @ 0x1803286A0 (sub_1803286A0.c)
 *     sub_180328F90 @ 0x180328F90 (sub_180328F90.c)
 *     sub_180329290 @ 0x180329290 (sub_180329290.c)
 *     sub_1803292E0 @ 0x1803292E0 (sub_1803292E0.c)
 *     sub_180329C90 @ 0x180329C90 (sub_180329C90.c)
 *     sub_18032A0A0 @ 0x18032A0A0 (sub_18032A0A0.c)
 *     sub_18032C408 @ 0x18032C408 (sub_18032C408.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803319B8(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"eltProgressBar");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  return (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
}
