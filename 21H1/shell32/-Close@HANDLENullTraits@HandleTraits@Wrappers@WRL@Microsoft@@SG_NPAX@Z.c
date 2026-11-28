/*
 * XREFs of ?Close@HANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@SG_NPAX@Z @ 0x69A3CC9C
 * Callers:
 *     ?InternalClose@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MAE_NXZ @ 0x69A41110 (-InternalClose@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Mi.c)
 * Callees:
 *     <none>
 */

bool __thiscall Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits::Close(void *this)
{
  return CloseHandle(this);
}
