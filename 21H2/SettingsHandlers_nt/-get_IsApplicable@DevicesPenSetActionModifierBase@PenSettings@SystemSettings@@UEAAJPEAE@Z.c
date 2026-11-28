/*
 * XREFs of ?get_IsApplicable@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x180153BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::get_IsApplicable(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this,
        bool *a2)
{
  int v2; // eax
  bool v3; // al

  v2 = *((_DWORD *)this + 69);
  v3 = v2 == 5 || v2 == 2;
  *a2 = v3;
  return 0LL;
}
