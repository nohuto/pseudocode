/*
 * XREFs of _anonymous_namespace_::GetBackgroundAlpha @ 0x102E0E13
 * Callers:
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102F58EF (-_InitializeNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 * Callees:
 *     _anonymous_namespace_::IsHighContrastEnabled @ 0x102E29AA (_anonymous_namespace_--IsHighContrastEnabled.c)
 *     _anonymous_namespace_::IsTransparencyEnabled @ 0x102E2B59 (_anonymous_namespace_--IsTransparencyEnabled.c)
 */

char __thiscall anonymous_namespace_::GetBackgroundAlpha(char *this)
{
  char IsTransparencyEnabled; // bl
  char IsHighContrastEnabled; // al
  bool v3; // al

  IsTransparencyEnabled = anonymous_namespace_::IsTransparencyEnabled(this);
  IsHighContrastEnabled = anonymous_namespace_::IsHighContrastEnabled();
  v3 = IsTransparencyEnabled && !IsHighContrastEnabled;
  return v3 ? -52 : -1;
}
