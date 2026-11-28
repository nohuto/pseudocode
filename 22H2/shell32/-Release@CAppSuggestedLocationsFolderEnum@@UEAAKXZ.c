/*
 * XREFs of ?Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ @ 0x1803D3FC0
 * Callers:
 *     ?Release@CAppSuggestedLocationsFolderEnum@@W7EAAKXZ @ 0x180158340 (-Release@CAppSuggestedLocationsFolderEnum@@W7EAAKXZ.c)
 *     ?EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803D3320 (-EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z @ 0x1803D2FFC (--_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::Release(CAppSuggestedLocationsFolderEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CAppSuggestedLocationsFolderEnum::`scalar deleting destructor'(this, 1);
  return v1;
}
