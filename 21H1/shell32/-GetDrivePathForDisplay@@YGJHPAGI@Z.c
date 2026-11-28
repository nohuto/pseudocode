/*
 * XREFs of ?GetDrivePathForDisplay@@YGJHPAGI@Z @ 0x69A29B04
 * Callers:
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YGXHPAGI@Z @ 0x69A28962 (-CDBurn_GetPropertyApplyErrorTitle@@YGXHPAGI@Z.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AAEXPAUHWND__@@II@Z @ 0x69A2DB0A (-_DisplayMediaErrorOnNext@CCDBurn@@AAEXPAUHWND__@@II@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AAEIIJ@Z @ 0x69BFF4EE (-_HandleChangeNotify@CInsertDiscDialog@@AAEIIJ@Z.c)
 *     ?_Show@CInsertDiscDialog@@AAEHPAUHWND__@@@Z @ 0x69BFF83F (-_Show@CInsertDiscDialog@@AAEHPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge GetDrivePathForDisplay@<eax>(
        WCHAR *a1@<edx>,
        int a2@<ecx>,
        int a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int result; // eax

  result = -2147024809;
  if ( a1 )
  {
    PathBuildRootW(a1, a2);
    result = 0;
    if ( *a1 )
      a1[2] = 0;
    else
      return -2147467259;
  }
  return result;
}
