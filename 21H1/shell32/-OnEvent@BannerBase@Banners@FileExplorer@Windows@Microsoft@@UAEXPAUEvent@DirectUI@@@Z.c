/*
 * XREFs of ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UAEXPAUEvent@DirectUI@@@Z @ 0x69D0BBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x698DABA8 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXW4BAN.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerBase::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        struct DirectUI::Event *a2)
{
  unsigned __int16 ID; // si
  unsigned __int16 v4; // si
  unsigned __int16 v5; // si
  int v6; // [esp-4h] [ebp-14h]
  DirectUI::Element *v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = (DirectUI::Element *)DirectUI::Button::Click;
  if ( operator==((_DWORD *)a2 + 1, &v7) && *((_DWORD *)a2 + 3) == 1 )
  {
    v7 = *(DirectUI::Element **)a2;
    ID = DirectUI::Element::GetID(v7);
    if ( ID == (unsigned __int16)StrToID(L"eltCloseBannerButton") )
    {
      v6 = 3;
    }
    else
    {
      v4 = DirectUI::Element::GetID(v7);
      if ( v4 == (unsigned __int16)StrToID(L"BannerButton1") )
      {
        v6 = 4;
      }
      else
      {
        v5 = DirectUI::Element::GetID(v7);
        if ( v5 != (unsigned __int16)StrToID(L"BannerButton2") )
          goto LABEL_13;
        v6 = 5;
      }
    }
    *((_BYTE *)a2 + 8) = 1;
    Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility((int)this, v6, 2);
    (*(void (__thiscall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_DWORD *)this + 196))(this);
  }
  else if ( *((_DWORD *)a2 + 3) == 4 )
  {
    v7 = (DirectUI::Element *)DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_DWORD *)a2 + 1, &v7) )
      (*(void (__thiscall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_DWORD *)this + 200))(this);
  }
LABEL_13:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}
