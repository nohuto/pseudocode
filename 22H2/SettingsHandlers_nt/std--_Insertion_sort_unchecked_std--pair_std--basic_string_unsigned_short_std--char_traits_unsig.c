/*
 * XREFs of std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019D110
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019A8A0 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        char **a2)
{
  char **v4; // rdi
  __int64 v5; // r13
  __int64 v6; // rsi
  char **v7; // rbx
  __int64 v8; // r15
  char *lpString2; // rax
  const WCHAR *v10; // r8
  char **v11; // r15
  char **v12; // rbx
  __int64 v13; // r13
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  char *v20; // rcx
  const WCHAR *v21; // r8
  char **v22; // r13
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v30; // [rsp+38h] [rbp-69h]
  _OWORD v31[2]; // [rsp+48h] [rbp-59h] BYREF
  PCNZWCH lpString1[2]; // [rsp+68h] [rbp-39h] BYREF
  __int128 v33; // [rsp+78h] [rbp-29h]
  _OWORD Src[2]; // [rsp+88h] [rbp-19h] BYREF
  _OWORD v35[2]; // [rsp+A8h] [rbp+7h] BYREF

  if ( (char **)a1 != a2 )
  {
    v4 = (char **)(a1 + 128);
    if ( (char **)(a1 + 128) != a2 )
    {
      v5 = a1 + 32;
      v6 = a1 + 216;
      do
      {
        v7 = v4;
        v30 = (__int64)v4;
        v31[0] = *(_OWORD *)v4;
        v31[1] = *((_OWORD *)v4 + 1);
        *(_QWORD *)(v6 - 72) = 0LL;
        *(_QWORD *)(v6 - 64) = 7LL;
        *(_WORD *)v4 = 0;
        v8 = v6 - 56;
        *(_OWORD *)lpString1 = *(_OWORD *)(v6 - 56);
        v33 = *(_OWORD *)(v6 - 56 + 16);
        *(_QWORD *)(v6 - 40) = 0LL;
        *(_QWORD *)(v6 - 32) = 7LL;
        *(_WORD *)(v6 - 56) = 0;
        Src[0] = *(_OWORD *)(v6 - 24);
        Src[1] = *(_OWORD *)(v6 - 8);
        *(_QWORD *)(v6 - 8) = 0LL;
        *(_QWORD *)v6 = 7LL;
        *(_WORD *)(v6 - 24) = 0;
        v35[0] = *(_OWORD *)(v6 + 8);
        v35[1] = *(_OWORD *)(v6 + 24);
        *(_QWORD *)(v6 + 24) = 0LL;
        *(_QWORD *)(v6 + 32) = 7LL;
        *(_WORD *)(v6 + 8) = 0;
        lpString2 = (char *)v5;
        if ( *(_QWORD *)(v5 + 24) >= 8uLL )
          lpString2 = *(char **)v5;
        v10 = (const WCHAR *)lpString1;
        if ( *((_QWORD *)&v33 + 1) >= 8uLL )
          v10 = lpString1[0];
        if ( CompareStringW(0x7Fu, 1u, v10, -1, (PCNZWCH)lpString2, -1) == 1 )
        {
          if ( v4 != (char **)a1 )
          {
            v11 = (char **)(v6 + 136);
            v12 = (char **)(v6 - 120);
            v13 = v6 + 40;
            do
            {
              v13 -= 128LL;
              v11 -= 16;
              std::wstring::operator=(v13, (__int64)(v12 - 12));
              std::wstring::operator=(v11 - 8, v12 - 8, v14);
              std::wstring::operator=(v11 - 4, v12 - 4, v15);
              std::wstring::operator=(v11, v12, v16);
              v12 -= 16;
            }
            while ( v12 + 4 != (char **)a1 );
            v5 = a1 + 32;
          }
          std::wstring::operator=(a1, (__int64)v31);
          std::wstring::operator=((char **)v5, (char **)lpString1, v17);
          std::wstring::operator=((char **)(v5 + 32), (char **)Src, v18);
          std::wstring::operator=((char **)(v5 + 64), (char **)v35, v19);
        }
        else
        {
          while ( 1 )
          {
            v8 -= 128LL;
            v20 = (char *)v8;
            if ( *(_QWORD *)(v8 + 24) >= 8uLL )
              v20 = *(char **)v8;
            v21 = (const WCHAR *)lpString1;
            if ( *((_QWORD *)&v33 + 1) >= 8uLL )
              v21 = lpString1[0];
            v22 = v7 + 4;
            if ( CompareStringW(0x7Fu, 1u, v21, -1, (PCNZWCH)v20, -1) != 1 )
              break;
            v7 = (char **)(v8 - 32);
            std::wstring::operator=(v30, v8 - 32);
            std::wstring::operator=(v22, (char **)v8, v23);
            std::wstring::operator=(v22 + 4, (char **)(v8 + 32), v24);
            std::wstring::operator=(v22 + 8, (char **)(v8 + 64), v25);
            v30 = v8 - 32;
          }
          std::wstring::operator=((__int64)v7, (__int64)v31);
          std::wstring::operator=(v7 + 4, (char **)lpString1, v26);
          std::wstring::operator=(v7 + 8, (char **)Src, v27);
          std::wstring::operator=(v7 + 12, (char **)v35, v28);
          v5 = a1 + 32;
        }
        std::wstring::~wstring((char **)v35);
        std::wstring::~wstring((char **)Src);
        std::wstring::~wstring((char **)lpString1);
        std::wstring::~wstring((char **)v31);
        v4 += 16;
        v6 += 128LL;
      }
      while ( v4 != a2 );
    }
  }
  return a2;
}
