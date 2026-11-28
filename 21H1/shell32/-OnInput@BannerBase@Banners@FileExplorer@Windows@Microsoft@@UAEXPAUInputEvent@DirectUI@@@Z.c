/*
 * XREFs of ?OnInput@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69D0BCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x69D0AD49 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJW4BANNER_NOTIFICATION_EVENT@.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerBase::OnInput(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        struct DirectUI::InputEvent *a2)
{
  void *v3; // ecx
  void *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  if ( *((_DWORD *)a2 + 4) == 4 && !*((_BYTE *)this + 141) )
  {
    if ( *((_BYTE *)this + 140) )
    {
      v3 = (void *)*((_DWORD *)this + 34);
      *((_BYTE *)this + 141) = 1;
      v4 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(v3, 1u, 0);
      if ( (int)v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerbase.cpp",
          v4,
          v5,
          v6,
          savedregs);
    }
  }
  DirectUI::Button::OnInput(this, a2);
}
