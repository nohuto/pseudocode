/*
 * XREFs of ?v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z @ 0x698CFD70
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IAEXXZ @ 0x698CF69B (-_FillToolbar@CMenuStaticToolbar@@IAEXXZ.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UAEHIH@Z @ 0x698D0750 (-v_UpdateIconSize@CMenuStaticToolbar@@UAEHIH@Z.c)
 *     ?v_Show@CMenuStaticToolbar@@UAEXHH@Z @ 0x698D1410 (-v_Show@CMenuStaticToolbar@@UAEXHH@Z.c)
 *     ?_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CE7610 (-_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE7F60 (-v_InvalidateItem@CMenuStaticToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MAEXXZ @ 0x69CE80F0 (-v_Refresh@CMenuStaticToolbar@@MAEXXZ.c)
 * Callees:
 *     ?v_CalcWidth@CMenuToolbarBase@@MAEXPAH0@Z @ 0x698CFE20 (-v_CalcWidth@CMenuToolbarBase@@MAEXPAH0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?NegotiateSize@CMenuToolbarBase@@UAEXXZ @ 0x69CDF0D0 (-NegotiateSize@CMenuToolbarBase@@UAEXXZ.c)
 */

void __thiscall CMenuStaticToolbar::v_UpdateButtons(CMenuStaticToolbar *this, int a2)
{
  WPARAM v3; // [esp-8h] [ebp-20h]
  LPARAM v4; // [esp+0h] [ebp-18h]
  LPARAM v5; // [esp+0h] [ebp-18h]
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 2) )
  {
    SHSetWindowBits(*((_DWORD *)this + 2), -16, 4096, 4096);
    v7 = 0;
    v6 = 0;
    CMenuToolbarBase::v_CalcWidth(this, &v7, &v6);
    HIDWORD(v3) = (unsigned __int16)v7 | ((unsigned __int16)v6 << 16);
    LODWORD(v3) = 0;
    SendMessageW(*((HWND *)this + 2), 0x43Bu, v3, v4);
    SendMessageW(*((HWND *)this + 2), 0x421u, 0LL, v5);
    if ( a2 )
    {
      if ( (*((_BYTE *)this + 84) & 2) != 0 )
        CMenuToolbarBase::NegotiateSize(this);
    }
  }
}
