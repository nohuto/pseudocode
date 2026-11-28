/*
 * XREFs of ?CDBurn_EnsureUserIntentForDisc@@YGJPAUHWND__@@HH@Z @ 0x69A28710
 * Callers:
 *     ?_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EBB0 (-_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?EnumObjects@CCDBurnFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B5E510 (-EnumObjects@CCDBurnFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0 (-_EnsureUserIntentForDisc@CCDBurn@@CG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z.c)
 */

int __userpurge CDBurn_EnsureUserIntentForDisc@<eax>(int a1@<edx>, int a2@<ecx>, HWND a3, int a4, int a5)
{
  int result; // eax
  int v8; // eax
  unsigned __int16 *v9; // [esp+0h] [ebp-214h]
  unsigned int v10; // [esp+4h] [ebp-210h]
  _WORD v11[260]; // [esp+8h] [ebp-20Ch] BYREF

  result = _GetVolumeNameForDriveIndex(v11, a2, v9, v10);
  if ( result >= 0 )
  {
    v8 = CCDBurn::_EnsureUserIntentForDisc(a2, a1, v11, a3);
    if ( v8 == 2 || v8 == 3 || v8 == 4 )
      return 0;
    else
      return v8 != 1 ? -2147467259 : -2147023673;
  }
  return result;
}
