/*
 * XREFs of sub_180102CC4 @ 0x180102CC4
 * Callers:
 *     sub_180102C10 @ 0x180102C10 (sub_180102C10.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180102CC4(__int64 a1)
{
  __int64 result; // rax

  DirectUI::AccessibleButton::AccessibleButton((DirectUI::AccessibleButton *)a1);
  *(_DWORD *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)a1 = &off_1805C3858;
  memset((void *)(a1 + 240), 0, 0x60uLL);
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_WORD *)(a1 + 344) = 0;
  *(_DWORD *)(a1 + 348) = -1;
  *(_DWORD *)(a1 + 368) = 0;
  SetRect((LPRECT)(a1 + 372), 0, 0, 0, 0);
  *(_QWORD *)(a1 + 360) = 0LL;
  result = a1;
  *(_BYTE *)(a1 + 352) = 0;
  return result;
}
