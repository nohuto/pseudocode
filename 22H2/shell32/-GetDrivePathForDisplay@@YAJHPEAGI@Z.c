/*
 * XREFs of ?GetDrivePathForDisplay@@YAJHPEAGI@Z @ 0x1801EB334
 * Callers:
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z @ 0x1801E9D74 (-CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x1801F0604 (-_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z @ 0x180449C1C (-_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x18044A090 (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDrivePathForDisplay(int iDrive, LPWSTR pszRoot)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( pszRoot )
  {
    PathBuildRootW(pszRoot, iDrive);
    if ( *pszRoot )
    {
      result = 0LL;
      pszRoot[2] = 0;
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
