/*
 * XREFs of ?SetLocalTypeAheadSettings@CTypeAheadFramework@@UAGJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x69CA96A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CTypeAheadLocalSettings@@QAEJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x69CC1097 (-Init@CTypeAheadLocalSettings@@QAEJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 */

int __stdcall CTypeAheadFramework::SetLocalTypeAheadSettings(
        CTypeAheadFramework *this,
        const struct TYPEAHEAD_LOCAL_SETTINGS *a2)
{
  return CTypeAheadLocalSettings::Init((CTypeAheadFramework *)((char *)this + 108), a2);
}
