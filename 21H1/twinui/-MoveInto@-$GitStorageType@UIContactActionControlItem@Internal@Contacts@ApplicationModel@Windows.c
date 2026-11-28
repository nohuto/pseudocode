/*
 * XREFs of ?MoveInto@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x102268FA
 * Callers:
 *     ?GetMany@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIContactActionControlItem@2Contacts@ApplicationModel@5@PAI@Z @ 0x10225E40 (-GetMany@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$De.c)
 * Callees:
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x10226867 (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@Appl.c)
 */

int __thiscall XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::MoveInto(
        int this,
        _DWORD *a2)
{
  int v3; // edi
  bool v4; // zf
  _DWORD *v5; // ecx

  v3 = 0;
  v4 = *(_BYTE *)(this + 4) == 0;
  v5 = *(_DWORD **)this;
  if ( v4 )
  {
    *a2 = v5;
    *(_DWORD *)this = 0;
  }
  else
  {
    v3 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
           v5,
           a2);
    if ( v3 >= 0 )
    {
      XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(*(_DWORD *)this);
      *(_DWORD *)this = 0;
      *(_BYTE *)(this + 4) = 0;
    }
  }
  return v3;
}
