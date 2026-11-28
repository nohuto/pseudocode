/*
 * XREFs of ?GetShellIconLocationParts@@YGJW4SHSTOCKICONID@@PAGIPAH@Z @ 0x69AA0C49
 * Callers:
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AAEHPAUHWND__@@@Z @ 0x69AAE675 (-_RestoreSpecialFolder@CFolderCustomize@@AAEHPAUHWND__@@@Z.c)
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AAEJPAGIPAHPAI@Z @ 0x69AC61FC (-_GetPlainIconLocation@CDrvExtIconBase@@AAEJPAGIPAHPAI@Z.c)
 *     ?GetIcon@CMtPtLocal@@UAEIPAGK@Z @ 0x69B567A0 (-GetIcon@CMtPtLocal@@UAEIPAGK@Z.c)
 *     ?GetIcon@CMtPtRemote@@UAEIPAGK@Z @ 0x69C52030 (-GetIcon@CMtPtRemote@@UAEIPAGK@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z @ 0x6991F9EC (-GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge GetShellIconLocationParts@<eax>(
        char *a1@<edx>,
        unsigned int a2@<ecx>,
        enum SHSTOCKICONID a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int *a6)
{
  int result; // eax
  size_t v9; // [esp-4h] [ebp-234h]
  unsigned int v10; // [esp+0h] [ebp-230h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-22Ch]
  _BYTE v12[12]; // [esp+10h] [ebp-220h] BYREF
  int v13; // [esp+1Ch] [ebp-214h]
  unsigned __int16 v14[262]; // [esp+20h] [ebp-210h] BYREF

  LODWORD(v9) = 536;
  memset(v12, 0, v9);
  result = GetShellIconLocation((int)v12, a2, a4);
  if ( result >= 0 )
  {
    *(_DWORD *)a4 = v13;
    return StringCchCopyW(a3, a1, v14, v10, v11);
  }
  return result;
}
