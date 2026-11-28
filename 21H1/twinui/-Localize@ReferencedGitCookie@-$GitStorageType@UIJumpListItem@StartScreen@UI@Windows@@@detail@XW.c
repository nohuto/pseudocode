/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QAEJPAPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x102AD108
 * Callers:
 *     ?GetAt@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIJumpListItem@StartScreen@UI@5@@Z @ 0x100B0B30 (-GetAt@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJumpListI.c)
 *     ?Acquire@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QAEJPAPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x102AB534 (-Acquire@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QAEJPAPAUIJumpL.c)
 *     ?Attach@?$PresentationReference@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@PAUIJumpListItem@StartScreen@UI@Windows@@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@7@@detail@XWinRT@@QAEJABV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@23@@Z @ 0x102AB5B3 (-Attach@-$PresentationReference@V-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail.c)
 *     ?GetMany@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIJumpListItem@StartScreen@UI@5@PAI@Z @ 0x102AC350 (-GetMany@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJumpLis.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
        _DWORD *this,
        _DWORD *a2)
{
  *a2 = 0;
  return (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)dword_104400D8 + 20))(
           *(_DWORD *)(*(_DWORD *)dword_104400D8 + 20),
           dword_104400D8,
           this[1],
           &_GUID_7adb6717_8b5d_4820_995b_9b418dbe48b0,
           a2);
}
