/*
 * XREFs of _SHIsButtonObscured@12 @ 0x69CB86A1
 * Callers:
 *     ?_IsPidlVisible@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z @ 0x69CD00D2 (-_IsPidlVisible@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z.c)
 *     ?_OnHotItemChange@CToolbarBand@@IAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CD033C (-_OnHotItemChange@CToolbarBand@@IAEJPAUtagNMTBHOTITEM@@@Z.c)
 *     ?CallbackSM@CShellMenuCallbackWrapper@@UAGJPAUtagSMDATA@@IIJ@Z @ 0x69CD2DB0 (-CallbackSM@CShellMenuCallbackWrapper@@UAGJPAUtagSMDATA@@IIJ@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IAEHH@Z @ 0x69CDFE06 (-_HandleObscuredItem@CMenuToolbarBase@@IAEHH@Z.c)
 *     ?_FillToolbar@CToolbarMenu@@IAEXXZ @ 0x69CE857D (-_FillToolbar@CToolbarMenu@@IAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall SHIsButtonObscured(HWND a1, const RECT *a2, unsigned int wParam)
{
  int v4; // edi
  LPARAM v6; // [esp+0h] [ebp-34h]
  tagRECT rcDst; // [esp+Ch] [ebp-28h] BYREF
  RECT rcSrc2; // [esp+1Ch] [ebp-18h] BYREF

  v4 = 0;
  SendMessageW(a1, 0x41Du, __PAIR64__(&rcSrc2, wParam), v6);
  if ( !IntersectRect(&rcDst, a2, &rcSrc2) )
    return 15;
  if ( rcSrc2.top != rcDst.top )
    v4 = 4;
  if ( rcSrc2.bottom != rcDst.bottom )
    v4 |= 8u;
  if ( rcSrc2.left != rcDst.left )
    v4 |= 1u;
  if ( rcSrc2.right != rcDst.right )
    return v4 | 2;
  return v4;
}
