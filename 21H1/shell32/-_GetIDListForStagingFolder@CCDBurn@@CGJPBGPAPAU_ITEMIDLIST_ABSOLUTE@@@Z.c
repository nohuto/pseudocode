/*
 * XREFs of ?_GetIDListForStagingFolder@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A305CD
 * Callers:
 *     ?_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z @ 0x69A339BD (-_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AAEJXZ @ 0x69A344CD (-_TallyStagedFiles@CCDBurn@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CGJPBGPAGI@Z @ 0x69A2F3DF (-_GetBurnStagingPath@CCDBurn@@CGJPBGPAGI@Z.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 */

int __fastcall CCDBurn::_GetIDListForStagingFolder(const WCHAR *a1, _DWORD *a2)
{
  int result; // eax
  unsigned __int16 *v4; // [esp+0h] [ebp-218h]
  unsigned int v5; // [esp+4h] [ebp-214h]
  _WORD v6[262]; // [esp+8h] [ebp-210h] BYREF

  *a2 = 0;
  result = CCDBurn::_GetBurnStagingPath(v6, a1, a1, v4, v5);
  if ( result >= 0 )
    return ILCreateFromPathEx(2, (int)a2, 0);
  return result;
}
