/*
 * XREFs of _GetDlgBits@16 @ 0x69A1A286
 * Callers:
 *     _ApplyMemDlg@8 @ 0x69A172ED (_ApplyMemDlg@8.c)
 *     _ApplyMscDlg@8 @ 0x69A19469 (_ApplyMscDlg@8.c)
 *     _ApplyPrgDlg@8 @ 0x69A198B6 (_ApplyPrgDlg@8.c)
 *     _ApplyVidDlg@8 @ 0x69A1AAE3 (_ApplyVidDlg@8.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall GetDlgBits(HWND a1, int a2, int a3, _WORD *a4)
{
  __int16 v5; // di
  _BYTE *v6; // esi
  _WORD *result; // eax

  v5 = *a4;
  v6 = (_BYTE *)(a2 + 2);
  do
  {
    if ( (*v6 & 0x40) == 0 )
    {
      v5 &= ~(1 << (*v6 & 0x3F));
      if ( (IsDlgButtonChecked(a1, *((unsigned __int16 *)v6 - 1)) != 0) == (unsigned __int8)~*v6 >> 7 )
        v5 |= 1 << (*v6 & 0x3F);
    }
    v6 += 4;
    --a3;
  }
  while ( a3 );
  result = a4;
  *a4 = v5;
  return result;
}
