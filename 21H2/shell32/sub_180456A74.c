/*
 * XREFs of sub_180456A74 @ 0x180456A74
 * Callers:
 *     sub_180459670 @ 0x180459670 (sub_180459670.c)
 * Callees:
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     DragQueryFileAorW @ 0x1801DA5F0 (DragQueryFileAorW.c)
 *     sub_180458E6C @ 0x180458E6C (sub_180458E6C.c)
 */

__int64 __fastcall sub_180456A74(HGLOBAL hMem, __int64 a2, _QWORD *a3)
{
  __int64 FileAorW; // rdi
  HLOCAL v7; // rax
  int v8; // ebx
  __int64 v9; // r15
  __int64 v10; // r8
  LPITEMIDLIST v12; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-248h] BYREF

  *a3 = 0LL;
  LODWORD(FileAorW) = 0;
  if ( hMem )
  {
    FileAorW = (int)DragQueryFileAorW(hMem, -1, 0LL, 0, 0, 0);
    v7 = LocalAlloc(0x40u, 8 * FileAorW);
    *a3 = v7;
    if ( v7 )
    {
      v8 = FileAorW - 1;
      if ( (int)FileAorW - 1 >= 0 )
      {
        v9 = 8LL * v8;
        do
        {
          DragQueryFileAorW(hMem, v8, pszName, 0x104u, 0, 0);
          sub_180458E6C(a2, pszName);
          sub_18005DC28(pszName, 0LL, v10, &v12);
          --v8;
          *(_QWORD *)(v9 + *a3) = v12;
          v9 -= 8LL;
        }
        while ( v8 >= 0 );
      }
    }
  }
  return (unsigned int)FileAorW;
}
