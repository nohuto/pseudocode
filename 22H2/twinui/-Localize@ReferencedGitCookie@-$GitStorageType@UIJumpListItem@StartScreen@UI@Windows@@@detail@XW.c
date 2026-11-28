/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x18028CA3C
 * Callers:
 *     ?GetAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x18007BE40 (-GetAt@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJumpLis.c)
 *     ??0?$PresentationReference@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@PEAUIJumpListItem@StartScreen@UI@Windows@@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@7@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@12@PEAJ@Z @ 0x180289904 (--0-$PresentationReference@V-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWin.c)
 *     ?GetMany@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIJumpListItem@StartScreen@UI@5@PEAI@Z @ 0x18028B830 (-GetMany@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJumpL.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)qword_1805C0DD8 + 40LL))(
           qword_1805C0DD8,
           *(unsigned int *)(a1 + 4),
           &GUID_7adb6717_8b5d_4820_995b_9b418dbe48b0,
           a2);
}
