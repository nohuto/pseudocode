/*
 * XREFs of ?Register@CAppCrusher@@UEAAJPEAUIImmersiveAppCrusherNotification@@PEAK@Z @ 0x18006CDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppCrusher::Register(CAppCrusher *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register((CAppCrusher *)((char *)this + 168), a2, a3);
}
