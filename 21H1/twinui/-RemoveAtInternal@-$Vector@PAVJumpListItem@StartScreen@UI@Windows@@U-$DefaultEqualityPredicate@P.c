/*
 * XREFs of ?RemoveAtInternal@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x102AD915
 * Callers:
 *     ?RemoveAt@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJI@Z @ 0x102AD8E0 (-RemoveAt@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJumpLi.c)
 *     ?RemoveAtEnd@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x102AD900 (-RemoveAtEnd@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJum.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?ResizeStorage@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x100B0E19 (-ResizeStorage@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::RemoveAtInternal(
        RTL_SRWLOCK *this,
        char *a2,
        char a3)
{
  RTL_SRWLOCK *v4; // esi
  RTL_SRWLOCK *v5; // eax
  char *Ptr; // eax
  char *v7; // edx
  int v8; // ebx
  unsigned int v9; // edx
  int v10; // ecx
  int v11; // ecx
  char *v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  FullscreenCXHExperienceManagerBase *v16; // ecx
  rsize_t v18; // [esp-Ch] [ebp-44h]
  rsize_t v19; // [esp+0h] [ebp-38h]
  int v20; // [esp+14h] [ebp-24h]
  _DWORD *Destination; // [esp+20h] [ebp-18h]
  int v22; // [esp+24h] [ebp-14h]
  char v23[9]; // [esp+2Bh] [ebp-Dh] BYREF
  int v24; // [esp+34h] [ebp-4h]

  v22 = 0;
  LOBYTE(v20) = 0;
  v4 = this + 14;
  v24 = 0;
  v5 = this + 15;
  if ( this[14].Ptr == (PVOID)1 )
  {
    if ( !v5->Ptr )
      v5->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 15);
  }
  LOBYTE(v24) = 1;
  Ptr = (char *)this[9].Ptr;
  v7 = Ptr - 1;
  if ( !a3 )
    v7 = a2;
  if ( v7 < Ptr )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)v23);
    v8 = v10;
    v11 = (int)this[12].Ptr + 8 * v9;
    Destination = (_DWORD *)v11;
    if ( *(_BYTE *)(v11 + 4) )
      --this[11].Ptr;
    v22 = *(_DWORD *)v11;
    v12 = (char *)this[9].Ptr;
    v20 = Destination[1];
    if ( v9 < (unsigned int)(v12 - 1)
      && (HIDWORD(v18) = Destination + 2,
          LODWORD(v18) = 8 * (_DWORD)&v12[-v9] - 8,
          _memmove_s(Destination, v18, (const void *const)v18, v19)) )
    {
      v8 = -2147418113;
      RoOriginateError(-2147418113, 0);
    }
    else
    {
      v13 = (unsigned int)this[10].Ptr;
      ++this[16].Ptr;
      if ( --this[9].Ptr < (PVOID)(v13 / 3) )
      {
        v14 = v13 - v13 / 3;
        v15 = (unsigned int)this[10].Ptr - 1;
        if ( v15 >= v14 )
          v15 = v14;
        v8 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::ResizeStorage(
               (int)this,
               v15);
      }
    }
  }
  else
  {
    v8 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  LOBYTE(v24) = 0;
  if ( this != (RTL_SRWLOCK *)-56 )
  {
    if ( v4->Ptr == (PVOID)1 )
      this[15].Ptr = (char *)this[15].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(this + 15);
  }
  v24 = 2;
  v16 = (FullscreenCXHExperienceManagerBase *)v22;
  if ( (_BYTE)v20 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v22);
  }
  else if ( v22 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
  }
  v24 = -1;
  if ( v8 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v16);
  return v8;
}
