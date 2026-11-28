/*
 * XREFs of fptc @ 0x1803AFF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AFE0C @ 0x1803AFE0C (sub_1803AFE0C.c)
 */

void __fastcall fptc(UINT uTimerID, UINT uMsg, HWND *dwUser, DWORD_PTR dw1)
{
  if ( dwUser )
    sub_1803AFE0C(dwUser, uTimerID);
}
