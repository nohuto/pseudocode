/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021CE27
 * Callers:
 *     ?Acquire@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021B372 (-Acquire@-$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@de.c)
 *     ?Attach@?$PresentationReference@V?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@5Collections@Foundation@8@@detail@XWinRT@@QAEJABV?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@23@@Z @ 0x1021B468 (-Attach@-$PresentationReference@V-$GitStorageType@UIContactActionControl@Internal@Contacts@Appli.c)
 *     ?GetAt@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIContactActionControl@2Contacts@ApplicationModel@5@@Z @ 0x1021BD50 (-GetAt@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$DefaultE.c)
 *     ?MoveInto@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021CF38 (-MoveInto@-$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@d.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Localize(
        _DWORD *this,
        _DWORD *a2)
{
  *a2 = 0;
  return (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)dword_104400D8 + 20))(
           *(_DWORD *)(*(_DWORD *)dword_104400D8 + 20),
           dword_104400D8,
           this[1],
           &_GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552,
           a2);
}
