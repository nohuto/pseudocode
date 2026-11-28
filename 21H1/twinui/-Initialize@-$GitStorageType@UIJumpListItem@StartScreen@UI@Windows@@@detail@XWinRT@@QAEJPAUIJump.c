/*
 * XREFs of ?Initialize@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QAEJPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x100B0E91
 * Callers:
 *     ??$?0PAUIJumpListItem@StartScreen@UI@Windows@@@?$AutoValue@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIJumpListItem@StartScreen@UI@Windows@@PAJ@Z @ 0x100B0E5F (--$-0PAUIJumpListItem@StartScreen@UI@Windows@@@-$AutoValue@V-$GitStorageType@UIJumpListItem@Star.c)
 *     ?ReplaceAll@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIJumpListItem@StartScreen@UI@5@@Z @ 0x102ADB30 (-ReplaceAll@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJump.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 *     ?Initialize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QAEJPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x102AD083 (-Initialize@ReferencedGitCookie@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@.c)
 */

int __thiscall XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::Initialize(
        _BYTE *this,
        _DWORD **a2)
{
  int v2; // ebx
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v7[3]; // [esp+18h] [ebp-10h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  if ( !a2 )
    return 0;
  v2 = 0;
  v7[0] = 0;
  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
         v7) < 0 )
  {
    v4 = operator new(8u, (const struct std::nothrow_t *)std::nothrow);
    v5 = v4;
    LOBYTE(v8) = 1;
    if ( v4 )
    {
      *v4 = 1;
      v4[1] = 0;
    }
    else
    {
      v5 = 0;
    }
    LOBYTE(v8) = 0;
    if ( v5 )
    {
      v2 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Initialize(a2);
      if ( v2 < 0 )
      {
        XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v5);
      }
      else
      {
        *(_DWORD *)this = v5;
        this[4] = 1;
      }
    }
    else
    {
      v2 = -2147024882;
    }
  }
  else
  {
    this[4] = 0;
    *(_DWORD *)this = a2;
    ((void (__thiscall *)(_DWORD, _DWORD **))(*a2)[1])((*a2)[1], a2);
  }
  v8 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  return v2;
}
