/*
 * XREFs of ?Clear@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x102AB8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EraseAll@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AAEXPAPAV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@PAI@Z @ 0x100A705A (-_EraseAll@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJumpL.c)
 *     ?_Free@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@CGXPAV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@I@Z @ 0x100A7093 (-_Free@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJumpListI.c)
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::Clear(
        RTL_SRWLOCK *a1)
{
  int v1; // edi
  RTL_SRWLOCK *v2; // ebx
  _DWORD *v3; // ecx
  FullscreenCXHExperienceManagerBase *v4; // ecx
  int v6; // [esp+10h] [ebp-20h]
  void *Block; // [esp+18h] [ebp-18h] BYREF
  unsigned int v8; // [esp+1Ch] [ebp-14h] BYREF
  _BYTE v9[9]; // [esp+23h] [ebp-Dh] BYREF
  int v10; // [esp+2Ch] [ebp-4h]

  v1 = 0;
  Block = 0;
  v8 = 0;
  v2 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( !v2->Ptr )
      v2->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(a1 + 15);
  }
  v10 = 0;
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)v9);
  v6 = v3[9];
  Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::_EraseAll(
    v3,
    &Block,
    &v8);
  v10 = -1;
  if ( a1 != (RTL_SRWLOCK *)-56 )
  {
    if ( a1[14].Ptr == (PVOID)1 )
      v2->Ptr = (char *)v2->Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(v2);
  }
  Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::_Free(
    Block,
    v8);
  if ( v6 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v4);
  return v1;
}
