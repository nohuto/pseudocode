/*
 * XREFs of ?GetCount@CPCSettingsEnum@@UEAAJPEAI@Z @ 0x180290E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802932F0 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::GetCount(CPCSettingsEnum *this, unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = CPCSettingsEnum::_EnsureIndexBase((char *)this - 16, 0LL, 0LL);
  if ( (int)result >= 0 )
    *a2 = *((_DWORD *)this + 22);
  return result;
}
