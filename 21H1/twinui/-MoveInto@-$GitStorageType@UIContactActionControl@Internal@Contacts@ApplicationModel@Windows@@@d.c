/*
 * XREFs of ?MoveInto@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021CF38
 * Callers:
 *     ?GetMany@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIContactActionControl@2Contacts@ApplicationModel@5@PAI@Z @ 0x1021C170 (-GetMany@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$Defaul.c)
 * Callees:
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021CE27 (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicat.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 */

int __thiscall XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::MoveInto(
        _BYTE *this,
        _DWORD *a2)
{
  int v3; // edi
  bool v4; // zf
  _DWORD *v5; // ecx

  v3 = 0;
  v4 = this[4] == 0;
  v5 = *(_DWORD **)this;
  if ( v4 )
  {
    *a2 = v5;
    *(_DWORD *)this = 0;
  }
  else
  {
    v3 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Localize(
           v5,
           a2);
    if ( v3 >= 0 )
    {
      XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(*(_DWORD *)this);
      *(_DWORD *)this = 0;
      this[4] = 0;
    }
  }
  return v3;
}
