/*
 * XREFs of ?_SetTitleAndLinks@DeviceHierarchy@@AAEXH_N@Z @ 0x104060A6
 * Callers:
 *     ?_HideRunningShares@DeviceHierarchy@@EAEXPAVElement@DirectUI@@0@Z @ 0x10405BB0 (-_HideRunningShares@DeviceHierarchy@@EAEXPAVElement@DirectUI@@0@Z.c)
 *     ?_ShowRunningShares@DeviceHierarchy@@EAEXKABU_GUID@@@Z @ 0x104062C0 (-_ShowRunningShares@DeviceHierarchy@@EAEXKABU_GUID@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x1021CACB (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QA.c)
 */

void __thiscall DeviceHierarchy::_SetTitleAndLinks(DeviceHierarchy *this, unsigned int a2, bool a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  int v6[3]; // [esp+4h] [ebp-Ch] BYREF

  v4 = StrToID(L"eLinksContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, a3 ? 3 : -3);
  memset(v6, 0, sizeof(v6));
  if ( Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
         (int)v6,
         (HMODULE)&_ImageBase,
         a2) >= 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 37) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 37) + 16),
      *((_DWORD *)this + 37),
      v6[0]);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)v6);
}
