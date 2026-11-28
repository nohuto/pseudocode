/*
 * XREFs of ?AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z @ 0x69B372B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJI@Z @ 0x69A77D79 (-_MakeRoomAt@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VNativeStringComparer@@V-$C.c)
 *     ??$ContactPinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$QAI@Z @ 0x69B368A3 (--$ContactPinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$QAI.c)
 *     ?PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SGXXZ @ 0x69B379C4 (-PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SGXXZ.c)
 *     ?_IndexOf@CPinnedPeopleList@@IAEHPBG@Z @ 0x69B3816C (-_IndexOf@CPinnedPeopleList@@IAEHPBG@Z.c)
 *     ?_NotifyListenersOfPinAdded@CPinnedPeopleList@@IAEXPBGI@Z @ 0x69B381DE (-_NotifyListenersOfPinAdded@CPinnedPeopleList@@IAEXPBGI@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IAEJH@Z @ 0x69B38406 (-_ReleaseContact@CPinnedPeopleList@@IAEJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IAEJXZ @ 0x69B38445 (-_StoreList@CPinnedPeopleList@@IAEJXZ.c)
 */

int __stdcall CPinnedPeopleList::AddPinAtIndex(CPinnedPeopleList *a1, unsigned __int16 *a2, unsigned int a3, int a4)
{
  void *v4; // eax
  int v5; // esi
  int v6; // eax
  int v7; // ecx
  _DWORD *v8; // edx
  int v9; // eax
  char *v10; // ecx
  int RoomAt; // eax
  char **v12; // eax
  int v13; // eax
  CPinnedPeopleList *v14; // ecx
  void *v16; // [esp-4h] [ebp-3Ch]
  unsigned int v17; // [esp+0h] [ebp-38h]
  const char *v18; // [esp+4h] [ebp-34h]
  int v19; // [esp+8h] [ebp-30h]
  unsigned __int16 *v20; // [esp+14h] [ebp-24h] BYREF
  char *v21; // [esp+18h] [ebp-20h]
  char *v22; // [esp+1Ch] [ebp-1Ch] BYREF
  int v23; // [esp+20h] [ebp-18h]
  int v24; // [esp+24h] [ebp-14h]
  int v25; // [esp+34h] [ebp-4h]

  v20 = a2;
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v25 = 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, CPinnedPeopleList *))(*(_DWORD *)a1 + 48))(
                 *(_DWORD *)(*(_DWORD *)a1 + 48),
                 a1);
  v5 = (int)v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v4,
      v17,
      v18,
      v19);
LABEL_30:
    v25 = -1;
    LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
    return v5;
  }
  if ( CPinnedPeopleList::_IndexOf(a1, a2) != -1 )
  {
    v5 = -2147317562;
    goto LABEL_30;
  }
  v22 = 0;
  v23 = 0;
  v24 = 0;
  LOBYTE(v25) = 1;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v22,
         a2,
         0xFFFFFFFF);
  v5 = v6;
  if ( v6 < 0 )
  {
    v16 = (void *)v6;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v16,
      v17,
      v18,
      v19);
LABEL_29:
    LOBYTE(v25) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
    goto LABEL_30;
  }
  if ( a3 == *((_DWORD *)a1 + 4) )
  {
    v8 = (_DWORD *)((char *)a1 + 12);
    v21 = v22;
    v22 = 0;
    v24 = 0;
    v23 = 0;
    v9 = *((_DWORD *)a1 + 4);
    if ( v9 == *((_DWORD *)a1 + 6) )
    {
      v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (unsigned int)a1 + 12,
             (void **)a3,
             0,
             v9 + 1,
             v7);
      if ( v5 < 0 )
      {
        v16 = (void *)v5;
        goto LABEL_22;
      }
      v8 = (_DWORD *)((char *)a1 + 12);
    }
    ++v8[1];
    if ( *v8 + 4 * v8[1] != 4 )
      *(_DWORD *)(*v8 + 4 * v8[1] - 4) = v21;
  }
  else
  {
    if ( a3 >= *((_DWORD *)a1 + 4) )
    {
      v5 = -2147483637;
      goto LABEL_29;
    }
    v10 = v22;
    v22 = 0;
    v24 = 0;
    v23 = 0;
    v21 = v10;
    RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
               (_DWORD *)a1 + 3,
               a3);
    v5 = RoomAt;
    if ( RoomAt < 0 )
    {
      v16 = (void *)RoomAt;
      goto LABEL_22;
    }
    v12 = (char **)(*((_DWORD *)a1 + 3) + 4 * a3);
    if ( v12 )
      *v12 = v21;
  }
  v5 = CPinnedPeopleList::_StoreList(a1);
  v21 = (char *)v5;
  if ( v5 == -2147024882 )
  {
    CommonPeopleTelemetry::PinnedPeopleStorageCapExceeded();
    v13 = CPinnedPeopleList::_ReleaseContact(a1, a3);
    v5 = v13;
    if ( v13 < 0 )
    {
      v16 = (void *)v13;
      goto LABEL_22;
    }
    v5 = (int)v21;
  }
  LOBYTE(v25) = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
  v25 = -1;
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  if ( v5 >= 0 )
    CPinnedPeopleList::_NotifyListenersOfPinAdded(v14, v20, a3);
  v20 = (unsigned __int16 *)*((_DWORD *)a1 + 4);
  CommonPeopleTelemetry::ContactPinned<enum PeopleEventSource &,unsigned int>(&a4, &v20);
  return v5;
}
