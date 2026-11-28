/*
 * XREFs of sub_1801F6378 @ 0x1801F6378
 * Callers:
 *     sub_1801EB720 @ 0x1801EB720 (sub_1801EB720.c)
 * Callees:
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801F480C @ 0x1801F480C (sub_1801F480C.c)
 */

__int64 __fastcall sub_1801F6378(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int Folder; // ebx
  __int64 v9; // r8
  LPVOID pv[132]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v12[148]; // [rsp+450h] [rbp+350h] BYREF

  memset(pv, 0, sizeof(pv));
  Folder = sub_1801F480C((const WCHAR *)(a1 + 132), &pv[1]);
  if ( Folder >= 0 )
  {
    pv[131] = (LPVOID)-4294967277LL;
    memset(&v12[1], 0, 0x24CuLL);
    v12[0] = 19;
    Folder = sub_18005DC28((PCWSTR)&pv[1], (__int64)v12, v9, (LPITEMIDLIST *)pv);
    if ( Folder >= 0 )
    {
      Folder = CFSFolder_CreateFolder(0LL, a2, a3, pv, &stru_18061F0F8, a5);
      CoTaskMemFree(pv[0]);
    }
  }
  return (unsigned int)Folder;
}
