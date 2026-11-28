/*
 * XREFs of ?CDBurn_GetPropertyApplyErrorTitle@@YGXHPAGI@Z @ 0x69A28962
 * Callers:
 *     ?_HandleApply@CCDBurn@@AAEHPAUHWND__@@@Z @ 0x69A30ED7 (-_HandleApply@CCDBurn@@AAEHPAUHWND__@@@Z.c)
 *     ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AAEJPAUHWND__@@@Z @ 0x69B4826B (-_OnOkClicked@CCDBurnGlobalSettingsDialog@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDrivePathForDisplay@@YGJHPAGI@Z @ 0x69A29B04 (-GetDrivePathForDisplay@@YGJHPAGI@Z.c)
 */

void __userpurge CDBurn_GetPropertyApplyErrorTitle(
        unsigned __int16 *a1@<edx>,
        va_list a2@<ecx>,
        int a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v7; // ecx
  unsigned __int16 *v8; // [esp+0h] [ebp-64h]
  unsigned int v9; // [esp+4h] [ebp-60h]
  WCHAR Buffer[40]; // [esp+8h] [ebp-5Ch] BYREF
  _BYTE v11[8]; // [esp+58h] [ebp-Ch] BYREF

  if ( a1 )
  {
    *a1 = 0;
    if ( LoadStringW(g_hinst, 0x314Du, Buffer, 40) )
    {
      if ( GetDrivePathForDisplay(v7, v8, v9) >= 0 )
        StringCchPrintfW(a2, a1, 40, Buffer, v11);
    }
  }
}
