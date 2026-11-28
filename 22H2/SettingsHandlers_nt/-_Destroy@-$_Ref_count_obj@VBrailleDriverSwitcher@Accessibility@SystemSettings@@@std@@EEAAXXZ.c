/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x180038400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall std::_Ref_count_obj<SystemSettings::Accessibility::BrailleDriverSwitcher>::_Destroy(__int64 a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = *(char **)(a1 + 16);
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
