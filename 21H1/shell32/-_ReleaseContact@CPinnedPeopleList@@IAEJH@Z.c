/*
 * XREFs of ?_ReleaseContact@CPinnedPeopleList@@IAEJH@Z @ 0x69B38406
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z @ 0x69B372B0 (-AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UAGJII@Z @ 0x69B37840 (-MovePin@CPinnedPeopleList@@UAGJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z @ 0x69B37DB0 (-RemovePin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IAEJXZ @ 0x69B383CB (-_ReleaseAllContacts@CPinnedPeopleList@@IAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJI@Z @ 0x69A213A5 (-RemoveAt@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimple.c)
 */

void *__thiscall CPinnedPeopleList::_ReleaseContact(CPinnedPeopleList *this, unsigned int a2)
{
  _DWORD *v2; // edi
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v2 = (_DWORD *)((char *)this + 12);
  CoTaskMemFree(*(LPVOID *)(*((_DWORD *)this + 3) + 4 * a2));
  v3 = (void *)CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAt(
                 v2,
                 a2);
  v4 = v3;
  if ( (int)v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v3,
      v6,
      v7,
      savedregs);
  return v4;
}
