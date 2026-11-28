/*
 * XREFs of CharNextA @ 0x18004E620
 * Callers:
 *     StrStrA @ 0x18004D010 (StrStrA.c)
 *     StrChrA_MB @ 0x18004D0E0 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x18004E3C8 (_StrCmpNA.c)
 *     StrStrIA @ 0x18004E470 (StrStrIA.c)
 *     PathFindFileNameA @ 0x18004E500 (PathFindFileNameA.c)
 *     StrRChrA @ 0x18004E5A0 (StrRChrA.c)
 *     StrCSpnA @ 0x1800E5560 (StrCSpnA.c)
 *     StrCSpnIA @ 0x1800E55D0 (StrCSpnIA.c)
 *     StrPBrkA @ 0x1800E5980 (StrPBrkA.c)
 *     StrRChrIA @ 0x1800E59F0 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800E5A80 (StrRStrIA.c)
 *     StrSpnA @ 0x1800E5C10 (StrSpnA.c)
 *     StrTrimA @ 0x1800E5F50 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800FA25C (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800FA898 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800FA920 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800FAD00 (PathMatchSingleSpec_0.c)
 *     PathRemoveBlanksA @ 0x1800FB570 (PathRemoveBlanksA.c)
 *     StrSlash_0 @ 0x1800FB78C (StrSlash_0.c)
 *     PathAppendA @ 0x1800FB850 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800FBAC0 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800FBB90 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x1800140B0 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x18008FB5C (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)
{
  int v2; // eax
  LPSTR result; // rax

  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    v2 = CheckDBCSEnabledExt();
  else
    v2 = NlsMbCodePageTag;
  if ( v2 && IsDBCSLeadByte(*lpsz) )
    ++lpsz;
  result = (LPSTR)(lpsz + 1);
  if ( !*lpsz )
    return (LPSTR)lpsz;
  return result;
}
