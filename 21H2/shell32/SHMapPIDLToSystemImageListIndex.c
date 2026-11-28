/*
 * XREFs of SHMapPIDLToSystemImageListIndex @ 0x18006B4C0
 * Callers:
 *     sub_180218430 @ 0x180218430 (sub_180218430.c)
 *     sub_180269190 @ 0x180269190 (sub_180269190.c)
 *     sub_18026FF4C @ 0x18026FF4C (sub_18026FF4C.c)
 *     sub_180299CCC @ 0x180299CCC (sub_180299CCC.c)
 *     sub_1802AA234 @ 0x1802AA234 (sub_1802AA234.c)
 *     sub_18051468C @ 0x18051468C (sub_18051468C.c)
 *     sub_1805312F0 @ 0x1805312F0 (sub_1805312F0.c)
 *     sub_1805422D4 @ 0x1805422D4 (sub_1805422D4.c)
 *     sub_180560ED0 @ 0x180560ED0 (sub_180560ED0.c)
 *     sub_1805610E0 @ 0x1805610E0 (sub_1805610E0.c)
 *     sub_180576F50 @ 0x180576F50 (sub_180576F50.c)
 * Callees:
 *     sub_1800822E8 @ 0x1800822E8 (sub_1800822E8.c)
 */

int __stdcall SHMapPIDLToSystemImageListIndex(IShellFolder *pshf, LPCITEMIDLIST pidl, int *piIndexSel)
{
  int v6; // [rsp+40h] [rbp+18h]

  if ( piIndexSel )
    sub_1800822E8(pshf, pidl);
  sub_1800822E8(pshf, pidl);
  return v6;
}
