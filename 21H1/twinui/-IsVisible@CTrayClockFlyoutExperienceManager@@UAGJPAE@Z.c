/*
 * XREFs of ?IsVisible@CTrayClockFlyoutExperienceManager@@UAGJPAE@Z @ 0x100D1B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrayClockFlyoutExperienceManager::IsVisible(
        CTrayClockFlyoutExperienceManager *this,
        unsigned __int8 *a2)
{
  *a2 = *(_BYTE *)(*((_DWORD *)this + 4) + 354);
  return 0;
}
