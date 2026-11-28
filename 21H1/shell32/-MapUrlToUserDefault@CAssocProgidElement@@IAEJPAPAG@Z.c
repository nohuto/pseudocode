/*
 * XREFs of ?MapUrlToUserDefault@CAssocProgidElement@@IAEJPAPAG@Z @ 0x69A6ECAF
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEXXZ @ 0x69926960 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z @ 0x69A6DEF6 (-EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z.c)
 *     ?IsAppUriHandlersTestModeEnabled@@YG_NXZ @ 0x69A6EA75 (-IsAppUriHandlersTestModeEnabled@@YG_NXZ.c)
 */

void *__thiscall CAssocProgidElement::MapUrlToUserDefault(const WCHAR **this, unsigned __int16 **a2)
{
  void *UserChoiceForUrl; // eax
  void *v4; // esi
  unsigned __int16 *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-40h]
  const char *v8; // [esp+4h] [ebp-3Ch]
  int v9; // [esp+8h] [ebp-38h]
  const unsigned __int16 **v10; // [esp+10h] [ebp-30h] BYREF
  unsigned int v11; // [esp+14h] [ebp-2Ch]
  int v12; // [esp+18h] [ebp-28h]
  int v13; // [esp+1Ch] [ebp-24h]
  char v14; // [esp+20h] [ebp-20h]
  char *v15; // [esp+24h] [ebp-1Ch] BYREF
  int v16; // [esp+28h] [ebp-18h]
  int v17; // [esp+2Ch] [ebp-14h]
  int v18; // [esp+3Ch] [ebp-4h]

  v15 = 0;
  v16 = 0;
  v17 = 0;
  *a2 = 0;
  v18 = 0;
  if ( IsAppUriHandlersTestModeEnabled() )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    LOBYTE(v18) = 1;
    v4 = StateRepoHelpers::EnumerateProgIdsForAppUriAssociations(this[6], (CProgidArray *)&v10);
    if ( (int)v4 >= 0 )
    {
      if ( v11 <= 1 )
      {
        if ( v11 == 1 )
        {
          v4 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         &v15,
                         *v10,
                         0xFFFFFFFF);
          if ( (int)v4 < 0 )
            goto LABEL_10;
        }
      }
      else
      {
        v4 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       &v15,
                       L"Undecided",
                       0xFFFFFFFF);
        if ( (int)v4 < 0 )
          goto LABEL_10;
      }
      LOBYTE(v18) = 4;
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((int)&v10);
      LOBYTE(v18) = 5;
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v10);
      goto LABEL_12;
    }
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      v4,
      v7,
      v8,
      v9);
    LOBYTE(v18) = 2;
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((int)&v10);
    LOBYTE(v18) = 3;
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v10);
    goto LABEL_13;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  v16 = -1;
  v17 = -1;
  UserChoiceForUrl = (void *)GetUserChoiceForUrl(this[6], 0, &v15);
  v4 = UserChoiceForUrl;
  if ( (int)UserChoiceForUrl >= 0 )
  {
LABEL_12:
    v5 = (unsigned __int16 *)v15;
    v4 = 0;
    v15 = 0;
    v17 = 0;
    v16 = 0;
    *a2 = v5;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
    UserChoiceForUrl,
    v7,
    v8,
    v9);
LABEL_13:
  v18 = 6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  return v4;
}
