/*
 * XREFs of IsDBCSLeadByte @ 0x1800140B0
 * Callers:
 *     StrChrIA @ 0x180014000 (StrChrIA.c)
 *     CharLowerA @ 0x1800146F0 (CharLowerA.c)
 *     CharNextA @ 0x18004E630 (CharNextA.c)
 *     ChrCmpA_inline @ 0x18004E674 (ChrCmpA_inline.c)
 *     CharUpperA @ 0x180071660 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800716B0 (CharUpperBuffA.c)
 *     PathMatchSingleSpec @ 0x180075080 (PathMatchSingleSpec.c)
 *     PathGetDriveNumberA @ 0x180078D30 (PathGetDriveNumberA.c)
 *     CharPrevA @ 0x18007DAE0 (CharPrevA.c)
 *     CharLowerBuffA @ 0x1800811A0 (CharLowerBuffA.c)
 *     VerpQueryValue16 @ 0x1800DE97C (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x1800E0730 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800E07B0 (IsCharUpperA.c)
 *     ChrCmpIA @ 0x1800E59C0 (ChrCmpIA.c)
 *     StrRChrIA @ 0x1800E5EB0 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800E5F40 (StrRStrIA.c)
 *     StrSpnA @ 0x1800E60D0 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800FA4C0 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800FA794 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800FAB10 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800FADE0 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800FAFE0 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800FB1C0 (PathMatchSingleSpec_0.c)
 *     SHTruncateString @ 0x1800FBBA0 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800FC090 (PathIsLFNFileSpecA.c)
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
