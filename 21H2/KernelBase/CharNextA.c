/*
 * XREFs of CharNextA @ 0x18004E630
 * Callers:
 *     StrStrA @ 0x18004D020 (StrStrA.c)
 *     StrChrA_MB @ 0x18004D0F0 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x18004E3D8 (_StrCmpNA.c)
 *     StrStrIA @ 0x18004E480 (StrStrIA.c)
 *     PathFindFileNameA @ 0x18004E510 (PathFindFileNameA.c)
 *     StrRChrA @ 0x18004E5B0 (StrRChrA.c)
 *     StrCSpnA @ 0x1800E5A20 (StrCSpnA.c)
 *     StrCSpnIA @ 0x1800E5A90 (StrCSpnIA.c)
 *     StrPBrkA @ 0x1800E5E40 (StrPBrkA.c)
 *     StrRChrIA @ 0x1800E5EB0 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800E5F40 (StrRStrIA.c)
 *     StrSpnA @ 0x1800E60D0 (StrSpnA.c)
 *     StrTrimA @ 0x1800E6410 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800FA71C (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800FAD58 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800FADE0 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800FB1C0 (PathMatchSingleSpec_0.c)
 *     PathRemoveBlanksA @ 0x1800FBA30 (PathRemoveBlanksA.c)
 *     StrSlash_0 @ 0x1800FBC4C (StrSlash_0.c)
 *     PathAppendA @ 0x1800FBD10 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800FBF80 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800FC050 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x1800140B0 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x18008FB6C (IsMBToWCSExtPresent.c)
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
