/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAPAUIUnknown@@@Z @ 0x10264E70
 * Callers:
 *     ?Acquire@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAPAUIUnknown@@@Z @ 0x10263D22 (-Acquire@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAPAUIUnknown@@@Z.c)
 *     ?Attach@?$PresentationReference@V?$GitStorageType@UIUnknown@@@detail@XWinRT@@PAUIUnknown@@U?$DefaultLifetimeTraits@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QAEJABV?$GitStorageType@UIUnknown@@@23@@Z @ 0x10263E38 (-Attach@-$PresentationReference@V-$GitStorageType@UIUnknown@@@detail@XWinRT@@PAUIUnknown@@U-$Def.c)
 *     ?GetAt@?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIUnknown@@@Z @ 0x102640D0 (-GetAt@-$Vector@PAUIUnknown@@U-$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foun.c)
 *     ?MoveInto@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAPAUIUnknown@@@Z @ 0x10264F09 (-MoveInto@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie::Localize(_DWORD *this, _DWORD *a2)
{
  *a2 = 0;
  return (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)dword_104400D8 + 20))(
           *(_DWORD *)(*(_DWORD *)dword_104400D8 + 20),
           dword_104400D8,
           this[1],
           &_GUID_00000000_0000_0000_c000_000000000046,
           a2);
}
