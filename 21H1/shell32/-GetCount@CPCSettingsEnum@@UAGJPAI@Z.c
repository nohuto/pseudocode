/*
 * XREFs of ?GetCount@CPCSettingsEnum@@UAGJPAI@Z @ 0x69AA7F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AAEJW4IndexOption@1@I@Z @ 0x69AA977F (-_EnsureIndexBase@CPCSettingsEnum@@AAEJW4IndexOption@1@I@Z.c)
 */

int __stdcall CPCSettingsEnum::GetCount(CPCSettingsEnum *this, unsigned int *a2)
{
  int result; // eax

  *a2 = 0;
  result = CPCSettingsEnum::_EnsureIndexBase((char *)this - 8, 0, 0);
  if ( result >= 0 )
    *a2 = *((_DWORD *)this + 14);
  return result;
}
