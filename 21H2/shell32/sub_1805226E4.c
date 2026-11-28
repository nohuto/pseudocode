/*
 * XREFs of sub_1805226E4 @ 0x1805226E4
 * Callers:
 *     sub_180522844 @ 0x180522844 (sub_180522844.c)
 * Callees:
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051FB40 @ 0x18051FB40 (sub_18051FB40.c)
 */

void __fastcall sub_1805226E4(__int64 a1, IUnknown *a2)
{
  __int64 *v2; // rcx
  IUnknown *v4; // [rsp+20h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-31h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-29h] BYREF

  v4 = 0LL;
  v2 = (__int64 *)(a1 + 32);
  if ( *v2 && (sub_180055CD8(v2, &iid, (LPVOID *)&v4, 1), v4) )
  {
    sub_18051FB40(v4, (__int64)a2);
    ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
  }
  else if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpIDList = ppidl;
    pExecInfo.lpVerb = L"explore";
    pExecInfo.fMask = 1048588;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(ppidl);
  }
}
