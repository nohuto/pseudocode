/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x103FAF4A
 * Callers:
 *     ?Acquire@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x103F96F6 (-Acquire@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAPAUIStorageItem@S.c)
 *     ?Attach@?$PresentationReference@V?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@PAUIStorageItem@Storage@Windows@@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@6@@detail@XWinRT@@QAEJABV?$GitStorageType@UIStorageItem@Storage@Windows@@@23@@Z @ 0x103F9758 (-Attach@-$PresentationReference@V-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@.c)
 *     ?GetAt@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIStorageItem@Storage@5@@Z @ 0x103F9F90 (-GetAt@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageItem@Sto.c)
 *     ?MoveInto@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x103FB129 (-MoveInto@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAPAUIStorageItem@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Localize(
        _DWORD *this,
        _DWORD *a2)
{
  *a2 = 0;
  return (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)dword_104400D8 + 20))(
           *(_DWORD *)(*(_DWORD *)dword_104400D8 + 20),
           dword_104400D8,
           this[1],
           &_GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
           a2);
}
