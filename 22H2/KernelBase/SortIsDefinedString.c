/*
 * XREFs of SortIsDefinedString @ 0x1800F8410
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     VersionValue @ 0x180076F60 (VersionValue.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall SortIsDefinedString(
        NLS_FUNCTION Function,
        DWORD dwFlags,
        LPNLSVERSIONINFO lpVersionInformation,
        LPCWSTR lpString,
        INT cchStr)
{
  DWORD v8; // eax
  DWORD v9; // ecx
  PVOID SortNode; // rax
  int *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = (int *)lpVersionInformation;
  v8 = VersionValue(&v12);
  if ( v8 )
  {
    v9 = v8;
LABEL_3:
    SetLastError_0(v9);
    return 0;
  }
  SortNode = GetSortNode((unsigned __int16 *)&word_1801E8324, (__int64)v12, 0LL);
  if ( !SortNode )
  {
    v9 = 87;
    goto LABEL_3;
  }
  return (*((__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, LPCWSTR, INT))SortNode + 32))(
           SortNode,
           Function,
           dwFlags,
           lpString,
           cchStr);
}
