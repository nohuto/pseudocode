/*
 * XREFs of ?InsertAtInternal@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AAEJIPAUIJumpListItem@StartScreen@UI@5@_N@Z @ 0x100B0C48
 * Callers:
 *     ?Append@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJPAUIJumpListItem@StartScreen@UI@5@@Z @ 0x100B0C30 (-Append@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJumpList.c)
 *     ?InsertAt@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJIPAUIJumpListItem@StartScreen@UI@5@@Z @ 0x102AD0C0 (-InsertAt@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJumpLi.c)
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?ResizeStorage@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x100B0E19 (-ResizeStorage@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJ.c)
 *     ??$?0PAUIJumpListItem@StartScreen@UI@Windows@@@?$AutoValue@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIJumpListItem@StartScreen@UI@Windows@@PAJ@Z @ 0x100B0E5F (--$-0PAUIJumpListItem@StartScreen@UI@Windows@@@-$AutoValue@V-$GitStorageType@UIJumpListItem@Star.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::InsertAtInternal(
        RTL_SRWLOCK *this,
        int a2,
        int a3,
        char a4)
{
  FullscreenCXHExperienceManagerBase *v5; // ecx
  int v6; // edi
  RTL_SRWLOCK *v7; // eax
  PVOID Ptr; // edx
  unsigned int v9; // eax
  unsigned int v10; // edx
  char *v11; // eax
  char *v12; // ecx
  PVOID v13; // eax
  int v14; // eax
  _BYTE *v15; // eax
  rsize_t v17; // [esp-Ch] [ebp-3Ch]
  rsize_t v18; // [esp+0h] [ebp-30h]
  int v19; // [esp+10h] [ebp-20h]
  int v20; // [esp+14h] [ebp-1Ch]
  int v21; // [esp+1Ch] [ebp-14h] BYREF
  char v22[9]; // [esp+23h] [ebp-Dh] BYREF
  int v23; // [esp+2Ch] [ebp-4h]

  v21 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>(
    &a3,
    &v21);
  v23 = 0;
  v6 = v21;
  if ( v21 < 0 )
    goto LABEL_30;
  v7 = this + 15;
  if ( this[14].Ptr == (PVOID)1 )
  {
    if ( !v7->Ptr )
      v7->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 15);
  }
  LOBYTE(v23) = 1;
  Ptr = this[9].Ptr;
  v9 = (unsigned int)Ptr;
  v21 = (int)Ptr;
  if ( !a4 )
  {
    Ptr = (PVOID)a2;
    v21 = a2;
  }
  if ( (unsigned int)Ptr <= v9 )
  {
    if ( v9 < 0x7FFFFFFF )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(v22);
      v5 = (FullscreenCXHExperienceManagerBase *)this[10].Ptr;
      v6 = 0;
      if ( (char *)this[9].Ptr + 1 > (char *)v5 )
      {
        v11 = (char *)v5 + ((unsigned int)v5 >> 1);
        v12 = (char *)v5 + 1;
        if ( v12 <= v11 )
          v12 = v11;
        v6 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::ResizeStorage(v12);
        if ( v6 < 0 )
          goto LABEL_24;
        v10 = v21;
      }
      v13 = this[9].Ptr;
      if ( v10 < (unsigned int)v13 )
      {
        HIDWORD(v17) = (char *)this[12].Ptr + 8 * v10;
        LODWORD(v17) = 8 * ((int)this[10].Ptr - v10) - 8;
        if ( _memmove_s((void *const)(HIDWORD(v17) + 8), v17, (const void *const)(8 * ((int)v13 - v10)), v18) )
        {
          v6 = -2147418113;
          RoOriginateError(-2147418113, 0);
        }
        v10 = v21;
      }
      if ( v6 >= 0 )
      {
        v5 = (FullscreenCXHExperienceManagerBase *)this[12].Ptr;
        v14 = v19;
        v19 = 0;
        *((_DWORD *)v5 + 2 * v10) = v14;
        *((_DWORD *)v5 + 2 * v10 + 1) = v20;
        v15 = this[12].Ptr;
        ++this[9].Ptr;
        ++this[16].Ptr;
        LOBYTE(v20) = 0;
        if ( v15[8 * v10 + 4] )
          ++this[11].Ptr;
      }
    }
    else
    {
      v6 = -2147024882;
    }
  }
  else
  {
    v6 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
LABEL_24:
  LOBYTE(v23) = 0;
  if ( this != (RTL_SRWLOCK *)-56 )
  {
    if ( this[14].Ptr == (PVOID)1 )
      this[15].Ptr = (char *)this[15].Ptr + (unsigned int)&_ImageBase;
    else
      ReleaseSRWLockExclusive(this + 15);
  }
  if ( v6 >= 0 )
    v6 = FullscreenCXHExperienceManagerBase::v_SetActive(v5);
LABEL_30:
  v23 = 2;
  if ( (_BYTE)v20 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v19);
  }
  else if ( v19 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  }
  return v6;
}
