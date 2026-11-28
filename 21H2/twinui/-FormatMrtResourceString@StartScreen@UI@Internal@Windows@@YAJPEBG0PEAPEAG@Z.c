/*
 * XREFs of ?FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x180035CD4
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180033E80 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x180034B3C (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031AA8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B358 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::StartScreen::FormatMrtResourceString(
        const WCHAR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  _WORD *v7; // rdi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rsi
  int v10; // ebx
  _WORD *v11; // rax
  _WORD *v12; // rcx
  char *v13; // r15
  __int16 v14; // ax
  _WORD *v15; // rax
  _WORD *v16; // rax
  int v18; // eax
  __int64 v19; // r13
  _WORD *v20; // rcx
  const char *v21; // rax
  __int16 v22; // dx
  __int64 v23; // rdx
  _WORD *v24; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-10h]
  unsigned __int64 v26; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *(_QWORD *)a3 = 0LL;
  v7 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( !this )
  {
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &v24,
            0LL);
    v10 = v18;
    if ( v18 >= 0 )
    {
      v19 = 1LL;
      v7 = v24;
      v20 = v24;
      v21 = (const char *)(&word_1804A34A3[1] - (const char *)v24);
      while ( --v19 )
      {
        v22 = *(_WORD *)((char *)v20 + (_QWORD)v21);
        if ( !v22 )
          break;
        *v20++ = v22;
      }
      *v20 = 0;
      v25 = 0LL;
      goto LABEL_19;
    }
    v23 = 121LL;
    goto LABEL_34;
  }
  if ( CompareStringOrdinal(this, 12, L"ms-resource:", 12, 1) == 2 && a2 )
  {
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&v24,
            (__int64)L"@{%s?%s}",
            a2,
            this);
    v10 = v18;
    if ( v18 >= 0 )
    {
      v7 = v24;
LABEL_19:
      v16 = v7;
      v7 = 0LL;
      v24 = 0LL;
      v26 = 0LL;
      v25 = 0LL;
      *(_QWORD *)a3 = v16;
      v10 = 0;
      goto LABEL_20;
    }
    v23 = 129LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v18);
    v7 = v24;
    goto LABEL_20;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( this[v8] );
  v9 = v8 + 1;
  if ( v8 + 1 >= v8 && is_mul_ok(v9, 2uLL) )
  {
    v10 = 0;
    v11 = CoTaskMemAlloc(2 * v9);
    if ( v11 )
    {
      v26 = v8 + 1;
      v7 = v11;
      v24 = v11;
      *v11 = 0;
    }
    else
    {
      v10 = -2147024882;
    }
    if ( v10 >= 0 )
    {
      if ( v8 > 0x7FFFFFFE )
      {
        if ( v8 != -1LL )
          *v7 = 0;
      }
      else
      {
        v12 = v7;
        v13 = (char *)((char *)this - (char *)v7);
        do
        {
          if ( v9 == 1 )
            break;
          v14 = *(_WORD *)((char *)v12 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v12++ = v14;
          --v9;
        }
        while ( v9 );
        v15 = v12 - 1;
        if ( v9 )
          v15 = v12;
        *v15 = 0;
      }
      v25 = v8;
      goto LABEL_19;
    }
  }
  else
  {
    v10 = -2147024362;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x85,
    (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v10);
LABEL_20:
  if ( v7 )
  {
    CoTaskMemFree(v7);
    v24 = 0LL;
  }
  v25 = 0LL;
  v26 = 0LL;
  return (unsigned int)v10;
}
