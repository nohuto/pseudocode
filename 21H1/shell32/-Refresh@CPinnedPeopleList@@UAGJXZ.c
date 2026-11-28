/*
 * XREFs of ?Refresh@CPinnedPeopleList@@UAGJXZ @ 0x69B37AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IAEJXZ @ 0x69B383CB (-_ReleaseAllContacts@CPinnedPeopleList@@IAEJXZ.c)
 */

int __stdcall CPinnedPeopleList::Refresh(CPinnedPeopleList *this)
{
  CPinnedPeopleList *v1; // ebx
  int v2; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, int, const WCHAR *, const wchar_t *, _WORD *, int); // ecx
  unsigned int v5; // edi
  int v6; // esi
  unsigned __int16 v7; // ax
  __int16 v8; // ax
  int v9; // eax
  unsigned int v10; // esi
  void *v11; // eax
  int v12; // ecx
  int v13; // eax
  char **v14; // eax
  size_t v15; // [esp-4h] [ebp-1040h]
  const char *v16; // [esp+4h] [ebp-1038h]
  int v17; // [esp+8h] [ebp-1034h]
  unsigned __int16 v18; // [esp+14h] [ebp-1028h]
  char *v19; // [esp+18h] [ebp-1024h]
  char *v20; // [esp+20h] [ebp-101Ch] BYREF
  int v21; // [esp+24h] [ebp-1018h]
  int v22; // [esp+28h] [ebp-1014h]
  _WORD v23[1024]; // [esp+2Ch] [ebp-1010h] BYREF
  unsigned __int16 v24[1024]; // [esp+82Ch] [ebp-810h] BYREF
  int v25; // [esp+1038h] [ebp-4h]

  v1 = this;
  v2 = CPinnedPeopleList::_ReleaseAllContacts(this);
  if ( v2 < 0 )
  {
LABEL_2:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (void *)v2,
      HIDWORD(v15),
      v16,
      v17);
    return v2;
  }
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, const WCHAR *, const wchar_t *, _WORD *, int))(**((_DWORD **)this + 7)
                                                                                               + 12);
  if ( v4(
         v4,
         *((_DWORD *)this + 7),
         -2147483647,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
         L"Contacts",
         v23,
         1024) < 0 )
    return 0;
  LODWORD(v15) = 2048;
  memset(v24, 0, v15);
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = v23[v5];
    v18 = v7;
    if ( v7 != 92 )
      break;
    if ( v5 == 1023 || (v8 = v23[v5 + 1], v8 != 59) && v8 != 92 )
    {
      v2 = -2147418113;
      goto LABEL_2;
    }
    v24[v6++] = v23[v5 + 1];
    v9 = 2;
LABEL_24:
    v5 += v9;
    if ( v5 >= 0x400 )
      return 0;
  }
  if ( v7 != 59 && v7 )
  {
    v24[v6++] = v7;
LABEL_23:
    v9 = 1;
    goto LABEL_24;
  }
  if ( v6 <= 0 )
  {
LABEL_22:
    if ( !v7 )
      return 0;
    goto LABEL_23;
  }
  v10 = v6;
  if ( v10 >= 1024 )
    __report_rangecheckfailure();
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v24[v10] = 0;
  v25 = 0;
  v11 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &v20,
                  v24,
                  0xFFFFFFFF);
  v2 = (int)v11;
  if ( (int)v11 >= 0 )
  {
    v19 = v20;
    v20 = 0;
    v22 = 0;
    v21 = 0;
    v13 = *((_DWORD *)v1 + 4);
    if ( v13 == *((_DWORD *)v1 + 6) )
    {
      v2 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (unsigned int)v1 + 12,
             (void **)v1,
             0,
             v13 + 1,
             v12);
      if ( v2 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
          (void *)v2,
          HIDWORD(v15),
          v16,
          v17);
        v25 = 2;
        goto LABEL_29;
      }
    }
    v14 = (char **)(*((_DWORD *)v1 + 3) + 4 * (*((_DWORD *)v1 + 4))++);
    if ( v14 )
      *v14 = v19;
    v6 = 0;
    v25 = 3;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
    v25 = -1;
    v7 = v18;
    v1 = this;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    v11,
    HIDWORD(v15),
    v16,
    v17);
  v25 = 1;
LABEL_29:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
  return v2;
}
