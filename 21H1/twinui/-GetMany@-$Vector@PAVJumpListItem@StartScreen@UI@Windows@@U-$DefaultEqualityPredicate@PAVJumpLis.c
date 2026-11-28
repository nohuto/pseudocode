/*
 * XREFs of ?GetMany@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGJIIPAPAUIJumpListItem@StartScreen@UI@5@PAI@Z @ 0x102AC350
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGXPAPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x100B0C17 (--$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SGXPAPAUIJump.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_V@YAXPAXABUnothrow_t@std@@@Z @ 0x10127BC6 (--_V@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 *     ?Acquire@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QAEJPAPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x102AB534 (-Acquire@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QAEJPAPAUIJumpL.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QAEJPAPAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x102AD108 (-Localize@ReferencedGitCookie@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XW.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::GetMany(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        char *a3,
        RTL_SRWLOCK *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  _BYTE *v6; // edi
  RTL_SRWLOCK *v7; // esi
  RTL_SRWLOCK *v8; // ecx
  RTL_SRWLOCK *v9; // ecx
  _DWORD *v10; // eax
  int v11; // eax
  unsigned int Ptr; // edx
  unsigned int v13; // eax
  unsigned int v14; // edx
  int v15; // esi
  char *v16; // eax
  volatile signed __int32 *v17; // ecx
  int v18; // eax
  RTL_SRWLOCK *v19; // esi
  int v20; // edi
  char *v21; // ecx
  unsigned int v22; // esi
  RTL_SRWLOCK *v23; // ecx
  int v24; // eax
  void *v25; // edx
  RTL_SRWLOCK *v26; // edi
  unsigned int v27; // esi
  unsigned int v28; // eax
  int v29; // ecx
  unsigned int v31; // [esp+0h] [ebp-3Ch]
  void *(__thiscall *v32)(void *); // [esp+4h] [ebp-38h]
  int v33; // [esp+10h] [ebp-2Ch] BYREF
  _DWORD *v34; // [esp+14h] [ebp-28h]
  unsigned int v35; // [esp+18h] [ebp-24h]
  RTL_SRWLOCK *v36; // [esp+1Ch] [ebp-20h]
  unsigned int v37; // [esp+20h] [ebp-1Ch]
  _DWORD *v38; // [esp+24h] [ebp-18h]
  unsigned int v39; // [esp+28h] [ebp-14h]
  int v40; // [esp+2Ch] [ebp-10h]
  int v41; // [esp+38h] [ebp-4h]

  v5 = 0;
  v39 = 0;
  v35 = 0;
  v37 = 0;
  if ( a3 )
    memset(a4, 0, 4 * (_DWORD)a3);
  v6 = 0;
  v7 = a1 + 14;
  v36 = a1 + 14;
  v38 = 0;
  *a5 = 0;
  v8 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v8->Ptr >= 0 )
      ++v8->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
  }
  v40 = 0;
  v9 = a1;
  v41 = 0;
  if ( a1[11].Ptr )
  {
    v10 = operator new[](8 * (_DWORD)a3);
    v6 = v10;
    v38 = v10;
    v34 = v10;
    LOBYTE(v41) = 1;
    if ( v10 )
    {
      `vector constructor iterator'(
        8,
        v10,
        a3,
        (wil::TraceLoggingProvider *)XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,
        v31,
        v32);
    }
    else
    {
      v6 = 0;
      v38 = 0;
    }
    LOBYTE(v41) = 0;
    if ( !v6 )
    {
      v11 = -2147024882;
LABEL_16:
      v40 = v11;
      RoOriginateError(v11, 0);
      goto LABEL_34;
    }
    v9 = a1;
  }
  Ptr = (unsigned int)v9[9].Ptr;
  v13 = a2;
  v37 = Ptr;
  if ( a2 > Ptr )
  {
    v11 = -2147483637;
    goto LABEL_16;
  }
  if ( v9[11].Ptr )
  {
    if ( a3 )
    {
      v14 = v39;
      v15 = 8 * a2;
      do
      {
        if ( v14 + v13 >= v37 )
          break;
        v16 = (char *)a1[12].Ptr;
        v17 = *(volatile signed __int32 **)&v16[v15];
        v18 = *(_DWORD *)&v16[v15 + 4];
        v6[8 * v14 + 4] = v18;
        *(_DWORD *)&v6[8 * v14] = v17;
        if ( (_BYTE)v18 )
        {
          _InterlockedIncrement(v17);
        }
        else if ( v17 )
        {
          (*(void (__thiscall **)(_DWORD, volatile signed __int32 *))(*v17 + 4))(*(_DWORD *)(*v17 + 4), v17);
          v6 = v38;
          v14 = v39;
        }
        ++v14;
        v15 += 8;
        v13 = a2;
        v39 = v14;
      }
      while ( v14 < (unsigned int)a3 );
      v7 = v36;
      v5 = v35;
    }
    v40 = 0;
  }
  else if ( a3 )
  {
    v19 = a4;
    v20 = 8 * a2;
    do
    {
      if ( v5 + v13 >= Ptr )
        break;
      v21 = (char *)v9[12].Ptr;
      v33 = *(_DWORD *)&v21[v20];
      v34 = *(_DWORD **)&v21[v20 + 4];
      v40 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::Acquire(&v33, v19);
      if ( v40 < 0 )
        break;
      v9 = a1;
      ++v5;
      Ptr = v37;
      ++v19;
      v20 += 8;
      v13 = a2;
    }
    while ( v5 < (unsigned int)a3 );
    v7 = v36;
    v6 = v38;
  }
LABEL_34:
  v41 = -1;
  if ( v7 )
  {
    if ( v7->Ptr == (PVOID)1 )
      --v7[1].Ptr;
    else
      ReleaseSRWLockShared(v7 + 1);
    v36 = 0;
  }
  if ( v40 < 0 )
  {
LABEL_52:
    if ( v5 )
    {
      v26 = a4;
      v27 = v5;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(v26++);
        --v27;
      }
      while ( v27 );
      v6 = v38;
    }
    if ( v5 >= v39 )
      goto LABEL_64;
    v28 = v39;
    while ( 1 )
    {
      v29 = *(_DWORD *)&v6[8 * v5];
      if ( v6[8 * v5 + 4] )
        break;
      if ( v29 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v29 + 8))(
          *(_DWORD *)(*(_DWORD *)v29 + 8),
          *(_DWORD *)&v6[8 * v5]);
        goto LABEL_62;
      }
LABEL_63:
      *(_DWORD *)&v6[8 * v5] = 0;
      v6[8 * v5++ + 4] = 0;
      if ( v5 >= v28 )
        goto LABEL_64;
    }
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v29);
LABEL_62:
    v28 = v39;
    goto LABEL_63;
  }
  if ( v39 )
  {
    v22 = 0;
    if ( a3 )
    {
      v23 = a4;
      v36 = a4;
      while ( v22 + a2 < v37 )
      {
        v23->Ptr = 0;
        v24 = 0;
        v25 = *(void **)&v6[8 * v22];
        v40 = 0;
        if ( v6[8 * v22 + 4] )
        {
          v24 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(v23);
          v40 = v24;
          if ( v24 >= 0 )
          {
            XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(*(_DWORD *)&v6[8 * v22]);
            *(_DWORD *)&v6[8 * v22] = 0;
            v24 = v40;
            v6[8 * v22 + 4] = 0;
          }
          v23 = v36;
        }
        else
        {
          v23->Ptr = v25;
          *(_DWORD *)&v6[8 * v22] = 0;
        }
        if ( v24 < 0 )
          goto LABEL_52;
        ++v5;
        ++v23;
        ++v22;
        v36 = v23;
        if ( v22 >= (unsigned int)a3 )
          break;
      }
    }
  }
  *a5 = v5;
LABEL_64:
  operator delete(v6);
  return v40;
}
