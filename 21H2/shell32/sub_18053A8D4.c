/*
 * XREFs of sub_18053A8D4 @ 0x18053A8D4
 * Callers:
 *     sub_180288CA0 @ 0x180288CA0 (sub_180288CA0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18053A8D4(IUnknown *a1, void *a2)
{
  HRESULT v2; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+10h] BYREF

  pv = a2;
  v2 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&pv);
  if ( v2 >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpIDList = pv;
    pExecInfo.lpVerb = L"synchronize";
    pExecInfo.fMask = 16396;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
      v2 = 0;
    else
      v2 = sub_1800B4744();
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
