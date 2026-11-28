/*
 * XREFs of ?GetActionCast@@YGPBUActionCastMapping@@PBG@Z @ 0x101A60EB
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1EC9 (-_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@App.c)
 * Callees:
 *     <none>
 */

struct ActionCastMapping **__thiscall GetActionCast(const WCHAR *this)
{
  int v2; // edi
  struct ActionCastMapping **v3; // esi

  v2 = 0;
  v3 = &`anonymous namespace'::c_ActionCastMapping;
  while ( CompareStringOrdinal((LPCWCH)*v3, -1, this, -1, 1) != 2 )
  {
    v3 += 4;
    if ( v3 == (struct ActionCastMapping **)&`ShellExperienceDispatcherLogging::StaticHandle::StaticHandle'::`2'::__hInner )
      return (struct ActionCastMapping **)v2;
  }
  return v3;
}
