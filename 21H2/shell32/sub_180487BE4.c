/*
 * XREFs of sub_180487BE4 @ 0x180487BE4
 * Callers:
 *     sub_180486890 @ 0x180486890 (sub_180486890.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180487BE4(IUnknown *a1)
{
  HRESULT v1; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  v1 = SHGetIDListFromObject(a1, &ppidl);
  if ( v1 >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpVerb = 0LL;
    pExecInfo.lpIDList = ppidl;
    pExecInfo.fMask = 1064972;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
      v1 = 0;
    else
      v1 = sub_1800B4744();
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v1;
}
