/*
 * XREFs of ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MAE_NXZ @ 0x1022D360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __thiscall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(
        HGDIOBJ *this)
{
  return DeleteObject(this[1]);
}
