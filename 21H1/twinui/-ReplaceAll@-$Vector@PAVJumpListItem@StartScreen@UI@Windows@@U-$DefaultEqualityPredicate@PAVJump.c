/*
 * XREFs of ?ReplaceAll@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIJumpListItem@StartScreen@UI@5@@Z @ 0x102ADB30
 * Callers:
 *     <none>
 * Callees:
 *     ?v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x100AEE60 (-v_SetActive@FullscreenCXHExperienceManagerBase@@MAEJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x100B0E0F (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?Initialize@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QAEJPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x100B0E91 (-Initialize@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QAEJPAUIJump.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _free @ 0x10126905 (_free.c)
 *     _malloc @ 0x1012690B (_malloc.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::ReplaceAll(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        int a3)
{
  unsigned int v3; // eax
  _BYTE *v4; // edi
  int result; // eax
  FullscreenCXHExperienceManagerBase *v6; // esi
  _BYTE *v7; // ebx
  _DWORD **v8; // eax
  FullscreenCXHExperienceManagerBase *v9; // ecx
  RTL_SRWLOCK *v10; // ebx
  _DWORD *v11; // edx
  FullscreenCXHExperienceManagerBase *v12; // eax
  _BYTE *v13; // eax
  unsigned int v14; // ebx
  int v15; // ecx
  size_t v16; // [esp-4h] [ebp-34h]
  FullscreenCXHExperienceManagerBase *v17; // [esp-4h] [ebp-34h]
  int v18; // [esp+10h] [ebp-20h]
  int v19; // [esp+14h] [ebp-1Ch]
  unsigned int v20; // [esp+18h] [ebp-18h]
  FullscreenCXHExperienceManagerBase *v21; // [esp+1Ch] [ebp-14h]
  char v22[9]; // [esp+23h] [ebp-Dh] BYREF
  int v23; // [esp+2Ch] [ebp-4h]

  v3 = 0;
  v19 = 0;
  v4 = 0;
  v20 = 0;
  if ( a2 )
  {
    LODWORD(v16) = 8 * a2;
    v4 = malloc(v16);
    if ( !v4 )
      return -2147024882;
    v3 = a2;
    v20 = a2;
  }
  v6 = 0;
  v21 = 0;
  if ( v3 )
  {
    v7 = v4;
    while ( 1 )
    {
      v8 = *(_DWORD ***)(a3 + 4 * (_DWORD)v6);
      *(_DWORD *)v7 = 0;
      v7[4] = 0;
      v18 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::Initialize(v7, v8);
      if ( v18 < 0 )
        break;
      if ( v7[4] )
        ++v19;
      v6 = (FullscreenCXHExperienceManagerBase *)((char *)v6 + 1);
      v7 += 8;
      v21 = v6;
      if ( (unsigned int)v6 >= v20 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    v10 = a1 + 15;
    if ( a1[14].Ptr == (PVOID)1 )
    {
      if ( !v10->Ptr )
        v10->Ptr = (PVOID)-268435456;
    }
    else
    {
      AcquireSRWLockExclusive(a1 + 15);
    }
    v23 = 0;
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)v22);
    v12 = (FullscreenCXHExperienceManagerBase *)v11[9];
    v9 = v21;
    ++v11[16];
    v21 = v12;
    v11[10] = v20;
    v11[11] = v19;
    v13 = (_BYTE *)v11[12];
    v23 = -1;
    v18 = 0;
    v11[12] = v4;
    v4 = v13;
    v11[9] = v9;
    if ( a1 != (RTL_SRWLOCK *)-56 )
    {
      if ( a1[14].Ptr == (PVOID)1 )
        v10->Ptr = (char *)v10->Ptr + (unsigned int)&_ImageBase;
      else
        ReleaseSRWLockExclusive(v10);
      v18 = 0;
    }
    v6 = v21;
  }
  if ( v4 )
  {
    v14 = 0;
    if ( v6 )
    {
      do
      {
        v15 = *(_DWORD *)&v4[8 * v14];
        if ( v4[8 * v14 + 4] )
        {
          XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v15);
        }
        else if ( v15 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v15 + 8))(
            *(_DWORD *)(*(_DWORD *)v15 + 8),
            *(_DWORD *)&v4[8 * v14]);
          v6 = v21;
        }
        *(_DWORD *)&v4[8 * v14] = 0;
        v4[8 * v14++ + 4] = 0;
      }
      while ( v14 < (unsigned int)v6 );
    }
    free(v4);
    v9 = v17;
  }
  result = v18;
  if ( v18 >= 0 )
    return FullscreenCXHExperienceManagerBase::v_SetActive(v9);
  return result;
}
