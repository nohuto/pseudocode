/*
 * XREFs of ?EnsurePickerParentIsForcedAppWindowOrUnownedWindow@CSharePickerExperienceManager@@AAEXXZ @ 0x1024C286
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DA1F (-ShowPicker@CSharePickerExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CSharePickerExperienceManager::EnsurePickerParentIsForcedAppWindowOrUnownedWindow(
        CSharePickerExperienceManager *this)
{
  HWND i; // eax

  for ( i = (HWND)*((_DWORD *)this + 11); (GetWindowLongW(i, -20) & 0x40000) == 0; *((_DWORD *)this + 11) = i )
  {
    i = GetWindow(*((HWND *)this + 11), 4u);
    if ( !i )
      break;
  }
}
