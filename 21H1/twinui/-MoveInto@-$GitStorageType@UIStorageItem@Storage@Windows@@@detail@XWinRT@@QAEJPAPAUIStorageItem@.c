/*
 * XREFs of ?MoveInto@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x103FB129
 * Callers:
 *     ?GetMany@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIStorageItem@Storage@5@PAI@Z @ 0x103FA1C0 (-GetMany@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageItem@S.c)
 * Callees:
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEKXZ @ 0x1021D34B (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x103FAF4A (-Localize@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QA.c)
 */

int __thiscall XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::MoveInto(int this, _DWORD *a2)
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
    v3 = XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Localize(v5, a2);
    if ( v3 >= 0 )
    {
      XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(*(_DWORD *)this);
      *(_DWORD *)this = 0;
      *(_BYTE *)(this + 4) = 0;
    }
  }
  return v3;
}
