/*
 * XREFs of sub_1803D74D4 @ 0x1803D74D4
 * Callers:
 *     SHELL32_CTransferConfirmation_CreateInstance_0 @ 0x1803D7CA0 (SHELL32_CTransferConfirmation_CreateInstance_0.c)
 *     sub_1803D8210 @ 0x1803D8210 (sub_1803D8210.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_DWORD *__fastcall sub_1803D74D4(_DWORD *a1)
{
  a1[4] = 1;
  *(_QWORD *)a1 = off_1805E3FF8;
  *((_QWORD *)a1 + 1) = off_1805E3FD8;
  _InterlockedDecrement(&dword_180703218);
  *(_QWORD *)a1 = off_1805E4040;
  *((_QWORD *)a1 + 1) = off_1805E4020;
  sub_18011498C(a1);
  return a1;
}
