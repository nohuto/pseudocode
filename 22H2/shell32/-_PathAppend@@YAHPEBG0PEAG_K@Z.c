/*
 * XREFs of ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x1800C7574
 * Callers:
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x180012728 (-MakeApplicationsKeyString@@YAXPEBGPEAGK@Z.c)
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180019E20 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x1800C7500 (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

_BOOL8 __fastcall _PathAppend(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  return (int)StringCchPrintfW(a3, 260LL, L"%s\\%s", a1, a2) >= 0;
}
