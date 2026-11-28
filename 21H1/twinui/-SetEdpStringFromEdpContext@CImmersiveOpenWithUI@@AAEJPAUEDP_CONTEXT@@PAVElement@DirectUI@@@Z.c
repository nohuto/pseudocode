/*
 * XREFs of ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AAEJPAUEDP_CONTEXT@@PAVElement@DirectUI@@@Z @ 0x1028713F
 * Callers:
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AAEJPBGPAUIAssocHandler@@PAVElement@DirectUI@@@Z @ 0x10286F74 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AAEJPBGPAUIAssocHandler@@PAVElement@DirectUI@@@Z.c)
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAVElement@DirectUI@@@Z @ 0x1028705B (-SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AAEJHPAVElement@DirectUI@@_N@Z @ 0x102875BC (-SetTileDescriptionText@CImmersiveOpenWithUI@@AAEJHPAVElement@DirectUI@@_N@Z.c)
 */

void *__thiscall CImmersiveOpenWithUI::SetEdpStringFromEdpContext(
        CImmersiveOpenWithUI *this,
        struct EDP_CONTEXT *a2,
        struct DirectUI::Element *a3)
{
  int v3; // eax
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v3 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 )
  {
    if ( (v3 & 2) != 0 )
    {
      v4 = (void *)CImmersiveOpenWithUI::SetTileDescriptionText(this, 3220, a3, 0);
      if ( (int)v4 < 0 )
      {
        v5 = 2330;
        goto LABEL_4;
      }
    }
    else if ( (v3 & 4) != 0 )
    {
      v4 = (void *)CImmersiveOpenWithUI::SetTileDescriptionText(this, 3221, a3, 0);
      if ( (int)v4 < 0 )
      {
        v5 = 2334;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v4 = (void *)CImmersiveOpenWithUI::SetTileDescriptionText(this, 3222, a3, 0);
    if ( (int)v4 < 0 )
    {
      v5 = 2326;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        v4,
        v7,
        v8,
        savedregs);
      return v4;
    }
  }
  return 0;
}
