/*
 * XREFs of ?_DdeCreateDataHandleFromUnicode@@YGPAUHDDEDATA__@@PBGPAUHSZ__@@@Z @ 0x69C7064A
 * Callers:
 *     ?EnumGroups@@YGPAUHDDEDATA__@@PAUHSZ__@@@Z @ 0x69C6EBC7 (-EnumGroups@@YGPAUHDDEDATA__@@PAUHSZ__@@@Z.c)
 *     ?EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z @ 0x69C6ED7C (-EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z.c)
 * Callees:
 *     <none>
 */

HDDEDATA __fastcall _DdeCreateDataHandleFromUnicode(const WCHAR *a1, HSZ a2)
{
  HDDEDATA DataHandle; // esi
  int v3; // ebx
  CHAR *v4; // eax
  BYTE *v5; // edi
  SIZE_T v7; // [esp-4h] [ebp-18h]

  DataHandle = 0;
  v3 = 2 * lstrlenW(a1);
  LODWORD(v7) = v3 + 2;
  v4 = (CHAR *)LocalAlloc(0x40u, v7);
  v5 = (BYTE *)v4;
  if ( v4 )
  {
    if ( WideCharToMultiByte(0, 0, a1, -1, v4, v3, 0, 0) )
      DataHandle = DdeCreateDataHandle(g_dwDDEInst, v5, v3 + 1, 0, a2, 1u, 0);
    LocalFree(v5);
  }
  return DataHandle;
}
