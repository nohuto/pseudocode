/*
 * XREFs of ?GetAt@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIJumpListItem@StartScreen@UI@5@@Z @ 0x100B0B30
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z @ 0x100AFBE0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGXPAPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x100B0C17 (--$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGXPAPAUIJump.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QAEJPAPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x102AD108 (-Localize@ReferencedGitCookie@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XW.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::GetAt(
        RTL_SRWLOCK *a1,
        PVOID a2,
        volatile signed __int32 **a3)
{
  volatile signed __int32 *v3; // ebx
  RTL_SRWLOCK *v4; // ecx
  int v5; // edi
  _DWORD *Ptr; // eax
  int v8; // [esp+14h] [ebp-10h]

  v3 = 0;
  LOBYTE(v8) = 0;
  *a3 = 0;
  v4 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v4->Ptr >= 0 )
      ++v4->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
  }
  if ( a2 < a1[9].Ptr )
  {
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(a3);
    Ptr = a1[12].Ptr;
    v3 = (volatile signed __int32 *)Ptr[2 * (_DWORD)a2];
    v8 = Ptr[2 * (_DWORD)a2 + 1];
    if ( (_BYTE)v8 )
    {
      _InterlockedIncrement(v3);
    }
    else if ( v3 )
    {
      (*(void (__thiscall **)(_DWORD, volatile signed __int32 *))(*v3 + 4))(*(_DWORD *)(*v3 + 4), v3);
    }
    v5 = 0;
  }
  else
  {
    v5 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  if ( a1 != (RTL_SRWLOCK *)-56 )
  {
    if ( a1[14].Ptr == (PVOID)1 )
      --a1[15].Ptr;
    else
      ReleaseSRWLockShared(a1 + 15);
  }
  if ( v5 >= 0 )
  {
    v5 = 0;
    *a3 = 0;
    if ( (_BYTE)v8 )
    {
      v5 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(a3);
      if ( v5 >= 0 )
        XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v3);
    }
    else
    {
      *a3 = v3;
    }
  }
  return v5;
}
