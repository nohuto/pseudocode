/*
 * XREFs of _GetFont@12 @ 0x69A15369
 * Callers:
 *     _PreviewUpdate@8 @ 0x69A15A7E (_PreviewUpdate@8.c)
 * Callees:
 *     _ChooseBestFont@24 @ 0x69A148C7 (_ChooseBestFont@24.c)
 *     _lcbGetCurSel@8 @ 0x69A16237 (_lcbGetCurSel@8.c)
 */

unsigned int __thiscall GetFont(HWND this, _WORD *a2)
{
  unsigned int CurSel; // ebx
  unsigned int v3; // edi
  _WORD *v4; // esi
  LPARAM v6; // [esp+0h] [ebp-10h]

  CurSel = 0;
  v3 = -1;
  if ( this )
  {
    CurSel = lcbGetCurSel(this);
    if ( CurSel >= 0xFFFFFFFE )
      return v3;
    v4 = a2;
    if ( a2 )
      a2[4] &= ~0x10u;
    v3 = SendMessageW(this, 0x199u, CurSel, v6);
    if ( v3 != -2 )
      goto LABEL_11;
    if ( !a2 )
      return v3;
    a2[4] |= 0x10u;
  }
  else
  {
    v4 = a2;
    if ( !a2 )
      return v3;
  }
  v3 = ChooseBestFont(
         (unsigned __int16)v4[45],
         (unsigned __int16)v4[46],
         (unsigned __int16)v4[47],
         (unsigned __int16)v4[48],
         v4[4],
         (unsigned __int16)v4[42]);
LABEL_11:
  if ( v3 == -1 )
    CurSel = -1;
  if ( v3 < 0xFFFFFFFD )
    *(_DWORD *)(v3 + 20) = CurSel;
  return v3;
}
