/*
 * XREFs of ?IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z @ 0x180539554
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180287950 (-v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x180074070 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall IShellItem_Execute(IUnknown *a1, unsigned __int16 *a2)
{
  HRESULT Error; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+10h] BYREF

  pv = a2;
  Error = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&pv);
  if ( Error >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpIDList = pv;
    pExecInfo.lpVerb = L"synchronize";
    pExecInfo.fMask = 16396;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    CoTaskMemFree(pv);
  }
  return (unsigned int)Error;
}
