/*
 * XREFs of ?AllowedIconPath@@YGHPBG@Z @ 0x69A8DAA5
 * Callers:
 *     ?Create_SimpleTaskItem@@YGJPBG00PAPAVCSimpleTaskItem@@@Z @ 0x69A8DC58 (-Create_SimpleTaskItem@@YGJPBG00PAPAVCSimpleTaskItem@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall AllowedIconPath(const unsigned __int16 *this)
{
  int v1; // esi

  if ( wcslen(this) <= 3 )
    return 0;
  v1 = 1;
  if ( CompareStringOrdinal(this, 3, L"%1,", 3, 1) == 2 )
    return 0;
  return v1;
}
