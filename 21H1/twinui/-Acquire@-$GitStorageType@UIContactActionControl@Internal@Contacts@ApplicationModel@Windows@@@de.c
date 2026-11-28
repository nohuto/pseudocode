/*
 * XREFs of ?Acquire@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021B372
 * Callers:
 *     ?GetMany@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIContactActionControl@2Contacts@ApplicationModel@5@PAI@Z @ 0x1021C170 (-GetMany@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$Defaul.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021CE27 (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicat.c)
 */

int __thiscall XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::Acquire(
        _BYTE *this,
        _DWORD *a2)
{
  int v2; // edi
  int v3; // ecx

  v2 = 0;
  if ( this[4] )
    return XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Localize(a2);
  *a2 = *(_DWORD *)this;
  v3 = *(_DWORD *)this;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return v2;
}
