/*
 * XREFs of sub_1804DF070 @ 0x1804DF070
 * Callers:
 *     sub_1804DCD4C @ 0x1804DCD4C (sub_1804DCD4C.c)
 *     sub_1804DD07C @ 0x1804DD07C (sub_1804DD07C.c)
 * Callees:
 *     <none>
 */

HDDEDATA __fastcall sub_1804DF070(LPCWCH lpWideCharStr, HSZ hszItem)
{
  HDDEDATA DataHandle; // rbx
  int cbMultiByte; // esi
  CHAR *lpMultiByteStr; // rax
  BYTE *v7; // rdi

  DataHandle = 0LL;
  cbMultiByte = 2 * lstrlenW(lpWideCharStr);
  lpMultiByteStr = (CHAR *)LocalAlloc(0x40u, cbMultiByte + 2);
  v7 = (BYTE *)lpMultiByteStr;
  if ( lpMultiByteStr )
  {
    if ( WideCharToMultiByte(0, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) )
      DataHandle = DdeCreateDataHandle(idInst, v7, cbMultiByte + 1, 0, hszItem, 1u, 0);
    LocalFree(v7);
  }
  return DataHandle;
}
