/*
 * XREFs of ?MovePin@CPinnedPeopleList@@UAGJII@Z @ 0x69B37840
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
 *     ?_MakeRoomAt@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJI@Z @ 0x69A77D79 (-_MakeRoomAt@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VNativeStringComparer@@V-$C.c)
 *     ??$RearrangePin@AAIAAII@CommonPeopleTelemetry@@SGXAAI0$$QAI@Z @ 0x69B36BA2 (--$RearrangePin@AAIAAII@CommonPeopleTelemetry@@SGXAAI0$$QAI@Z.c)
 *     ?_NotifyListenersOfPinMoved@CPinnedPeopleList@@IAEXII@Z @ 0x69B38260 (-_NotifyListenersOfPinMoved@CPinnedPeopleList@@IAEXII@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IAEJH@Z @ 0x69B38406 (-_ReleaseContact@CPinnedPeopleList@@IAEJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IAEJXZ @ 0x69B38445 (-_StoreList@CPinnedPeopleList@@IAEJXZ.c)
 */

int __stdcall CPinnedPeopleList::MovePin(CPinnedPeopleList *this, unsigned int a2, unsigned int a3)
{
  void *v3; // eax
  int RoomAt; // esi
  unsigned int v5; // ebx
  char **v6; // eax
  CPinnedPeopleList *v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-3Ch]
  const char *v10; // [esp+4h] [ebp-38h]
  int v11; // [esp+8h] [ebp-34h]
  char *v12; // [esp+14h] [ebp-28h] BYREF
  unsigned int v13; // [esp+18h] [ebp-24h]
  unsigned int v14; // [esp+1Ch] [ebp-20h] BYREF
  char *v15; // [esp+20h] [ebp-1Ch] BYREF
  int v16; // [esp+24h] [ebp-18h]
  int v17; // [esp+28h] [ebp-14h]
  int v18; // [esp+38h] [ebp-4h]

  v13 = a2;
  v14 = a2;
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v18 = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, CPinnedPeopleList *))(*(_DWORD *)this + 48))(
                 *(_DWORD *)(*(_DWORD *)this + 48),
                 this);
  RoomAt = (int)v3;
  if ( (int)v3 >= 0 )
  {
    v5 = a3;
    if ( v13 == a3 )
    {
      RoomAt = 0;
    }
    else if ( v13 >= *((_DWORD *)this + 4) || a3 >= *((_DWORD *)this + 4) )
    {
      RoomAt = -2147316575;
    }
    else
    {
      v15 = 0;
      v16 = 0;
      v17 = 0;
      LOBYTE(v18) = 1;
      RoomAt = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &v15,
                 *(const unsigned __int16 **)(*((_DWORD *)this + 3) + 4 * v13),
                 0xFFFFFFFF);
      if ( RoomAt >= 0 )
      {
        RoomAt = CPinnedPeopleList::_ReleaseContact(this, v13);
        if ( RoomAt >= 0 )
        {
          v12 = v15;
          v15 = 0;
          v17 = 0;
          v16 = 0;
          RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
                     (_DWORD *)this + 3,
                     v5);
          if ( RoomAt >= 0 )
          {
            v6 = (char **)(*((_DWORD *)this + 3) + 4 * v5);
            if ( v6 )
              *v6 = v12;
            RoomAt = CPinnedPeopleList::_StoreList(this);
            if ( RoomAt >= 0 )
            {
              LOBYTE(v18) = 3;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
              v18 = -1;
              LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
              CPinnedPeopleList::_NotifyListenersOfPinMoved(v7, v13, v5);
              v12 = (char *)*((_DWORD *)this + 4);
              CommonPeopleTelemetry::RearrangePin<unsigned int &,unsigned int &,unsigned int>(
                &v14,
                &a3,
                (unsigned int *)&v12);
              return 0;
            }
          }
        }
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
        (void *)RoomAt,
        v9,
        v10,
        v11);
      LOBYTE(v18) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v3,
      v9,
      v10,
      v11);
  }
  v18 = -1;
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  return RoomAt;
}
