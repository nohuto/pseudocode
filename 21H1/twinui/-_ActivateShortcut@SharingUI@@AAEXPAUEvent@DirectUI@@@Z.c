/*
 * XREFs of ?_ActivateShortcut@SharingUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1037E530
 * Callers:
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z @ 0x103689D0 (-FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     _WPP_SF_q@20 @ 0x10372E6F (_WPP_SF_q@20.c)
 *     ?GetSharingActivationInfo@QuickLinkTile@@QAEJPAUSHARING_ACTIVATION_INFO@@@Z @ 0x1037D3DF (-GetSharingActivationInfo@QuickLinkTile@@QAEJPAUSHARING_ACTIVATION_INFO@@@Z.c)
 */

void __thiscall SharingUI::_ActivateShortcut(SharingUI *this, struct DirectUI::Event *a2)
{
  LPVOID v3[9]; // [esp+4h] [ebp-24h] BYREF

  *((_BYTE *)a2 + 8) = 1;
  if ( QuickLinkTile::GetSharingActivationInfo(*(QuickLinkTile **)a2, (struct SHARING_ACTIVATION_INFO *)v3) < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_q(
        0x13u,
        &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        (char)this);
    }
  }
  else
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, LPVOID *))(**((_DWORD **)this + 35) + 76))(
      *(_DWORD *)(**((_DWORD **)this + 35) + 76),
      *((_DWORD *)this + 35),
      v3);
    FreeSharingActivationInfo(v3);
  }
}
