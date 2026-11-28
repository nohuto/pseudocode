/*
 * XREFs of _SHELL32_CDBurn_OnEject@8 @ 0x69AD4300
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CGJHPAGKPAKPAH2@Z @ 0x6997566E (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CGJHPAGKPAKPAH2@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DumpDiscInfo@CCDBurn@@CGJPBG@Z @ 0x69A2E49B (-_DumpDiscInfo@CCDBurn@@CGJPBG@Z.c)
 */

int __thiscall SHELL32_CDBurn_OnEject(unsigned __int16 *this, int a2, int a3)
{
  int result; // eax
  unsigned int v4; // [esp+0h] [ebp-210h] BYREF
  int *v5[130]; // [esp+4h] [ebp-20Ch] BYREF

  result = CCDBurn::_GetCachedDriveInfoForDriveIndex((int)v5, a3, 260, this, &v4, 0, (int *)v4, v5[0]);
  if ( result >= 0 )
  {
    if ( v4 )
      return CCDBurn::_DumpDiscInfo((const unsigned __int16 *)v5);
  }
  return result;
}
