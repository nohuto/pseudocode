/*
 * XREFs of IsDBCSLeadByte @ 0x1800140B0
 * Callers:
 *     StrChrIA @ 0x180014000 (StrChrIA.c)
 *     CharLowerA @ 0x1800146F0 (CharLowerA.c)
 *     CharNextA @ 0x18004E620 (CharNextA.c)
 *     ChrCmpA_inline @ 0x18004E664 (ChrCmpA_inline.c)
 *     CharUpperA @ 0x180071650 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800716A0 (CharUpperBuffA.c)
 *     PathMatchSingleSpec @ 0x180075070 (PathMatchSingleSpec.c)
 *     PathGetDriveNumberA @ 0x180078D20 (PathGetDriveNumberA.c)
 *     CharPrevA @ 0x18007DAD0 (CharPrevA.c)
 *     CharLowerBuffA @ 0x180081190 (CharLowerBuffA.c)
 *     VerpQueryValue16 @ 0x1800DE4BC (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x1800E0270 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800E02F0 (IsCharUpperA.c)
 *     ChrCmpIA @ 0x1800E5500 (ChrCmpIA.c)
 *     StrRChrIA @ 0x1800E59F0 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800E5A80 (StrRStrIA.c)
 *     StrSpnA @ 0x1800E5C10 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800FA000 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800FA2D4 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800FA650 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800FA920 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800FAB20 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800FAD00 (PathMatchSingleSpec_0.c)
 *     SHTruncateString @ 0x1800FB6E0 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800FBBD0 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  v1 = TestChar;
  if ( gAnsiCodePage == 65001 )
    return 0;
  if ( !gpACPHashN )
  {
    SetLastError_0(2u);
    return 0;
  }
  v2 = *(_QWORD *)(gpACPHashN + 48);
  if ( v2 )
    LODWORD(v2) = *(unsigned __int16 *)(v2 + 2 * v1);
  return v2 != 0;
}
