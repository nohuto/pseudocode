/*
 * XREFs of ?_DefWindowProc@CISFBand@@MAEJPAUHWND__@@IIJ@Z @ 0x69CCF930
 * Callers:
 *     <none>
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IAEJXZ @ 0x698CFBE5 (-_BandInfoChanged@CToolBand@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetIdealSize@CISFBand@@IAEHPAUtagSIZE@@@Z @ 0x69CCFF2F (-_GetIdealSize@CISFBand@@IAEHPAUtagSIZE@@@Z.c)
 *     ?_TrySimpleInvoke@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z @ 0x69CD0776 (-_TrySimpleInvoke@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z.c)
 *     ?_DefWindowProc@CSFToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CD8AC0 (-_DefWindowProc@CSFToolbar@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 */

int __thiscall CISFBand::_DefWindowProc(HWND *this, HWND a2, unsigned int a3, WPARAM wParam)
{
  signed int v5; // eax
  const struct _ITEMID_CHILD *v6; // eax
  unsigned int v8; // ebx
  WPARAM v9; // [esp-8h] [ebp-50h]
  LPARAM v10; // [esp+0h] [ebp-48h]
  LPARAM v11; // [esp+0h] [ebp-48h]
  LPARAM v12; // [esp+0h] [ebp-48h]
  LPARAM v13; // [esp+0h] [ebp-48h]
  tagRECT rcDst; // [esp+14h] [ebp-34h] BYREF
  tagRECT Rect; // [esp+24h] [ebp-24h] BYREF
  RECT rcSrc2; // [esp+34h] [ebp-14h] BYREF

  if ( a3 == 5 )
  {
    SendMessageW(this[8], 0x421u, wParam, v10);
    if ( (HWND)CISFBand::_GetIdealSize((CISFBand *)(this - 47), 0) != this[38] )
      CToolBand::_BandInfoChanged((CToolBand *)(this - 47));
    if ( ((unsigned int)this[29] & 0x4000) == 0 && (int)SendMessageW(this[8], 0x428u, 0LL, v11) > 1 )
    {
      GetClientRect(this[8], &Rect);
      v8 = SendMessageW(this[8], 0x418u, 0LL, v12);
      while ( (--v8 & 0x80000000) == 0 )
      {
        SendMessageW(this[8], 0x41Du, __PAIR64__(&rcSrc2, v8), v13);
        IntersectRect(&rcDst, &Rect, &rcSrc2);
        if ( EqualRect(&rcDst, &rcSrc2) )
          break;
        if ( !IsRectEmpty(&rcDst) && rcDst.bottom - rcDst.top < rcSrc2.bottom - rcSrc2.top )
        {
          SetWindowPos(
            this[8],
            0,
            0,
            0,
            Rect.right - Rect.left,
            rcDst.top + Rect.bottom - Rect.top - rcDst.bottom,
            0x16u);
          return 0;
        }
      }
    }
    return 0;
  }
  else
  {
    if ( a3 == 519 )
    {
      rcDst.left = SWORD2(wParam);
      rcDst.top = SHIWORD(wParam);
      HIDWORD(v9) = &rcDst;
      LODWORD(v9) = 0;
      v5 = SendMessageW(this[8], 0x445u, v9, v10);
      if ( v5 >= 0 )
      {
        v6 = CSFToolbar::_IDToPidl((CSFToolbar *)(this - 33), v5, 0);
        if ( v6 )
          CISFBand::_TrySimpleInvoke((CISFBand *)(this - 47), v6);
      }
    }
    return CSFToolbar::_DefWindowProc((CSFToolbar *)this, a2, a3, wParam, SHIDWORD(wParam));
  }
}
