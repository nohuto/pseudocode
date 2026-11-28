/*
 * XREFs of ?_InvokeDefaultVerb@ConflictItemElement@@AAE_NXZ @ 0x69C6113D
 * Callers:
 *     ?OnInput@ConflictItemElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69C61080 (-OnInput@ConflictItemElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetTopLevelHWND@ConflictItemElement@@AAEPAUHWND__@@XZ @ 0x69C61105 (-_GetTopLevelHWND@ConflictItemElement@@AAEPAUHWND__@@XZ.c)
 */

bool __thiscall ConflictItemElement::_InvokeDefaultVerb(ConflictItemElement *this)
{
  int ParentAndChildIDListFromItem; // ebx
  LPVOID v2; // esi
  int v3; // edi
  int TopLevelHWND; // eax
  LPVOID pv; // [esp+14h] [ebp-18h] BYREF
  int v8[5]; // [esp+18h] [ebp-14h] BYREF

  v8[0] = 0;
  v8[4] = 0;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   *((_DWORD ***)this + 34),
                                   (int)&_GUID_000214e6_0000_0000_c000_000000000046,
                                   v8,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v2 = pv;
    v3 = v8[0];
    TopLevelHWND = ConflictItemElement::_GetTopLevelHWND(this);
    ParentAndChildIDListFromItem = SHInvokeDefaultCommand(TopLevelHWND, v3, v2);
    CoTaskMemFree(pv);
  }
  ++*(_DWORD *)(*((_DWORD *)this + 35) + 32);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v8);
  return ParentAndChildIDListFromItem >= 0;
}
