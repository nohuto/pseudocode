/*
 * XREFs of ?IShellItem_Execute@@YGJPAUIShellItem@@PBG@Z @ 0x69CB9D8C
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObject_Sync@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9FA30 (-v_InvokeCmd@CCscUiCmdObject_Sync@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall IShellItem_Execute(IUnknown *this)
{
  int v1; // esi
  signed int LastError; // eax
  bool v3; // sf
  size_t v5; // [esp-4h] [ebp-48h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+4h] [ebp-40h] BYREF
  LPITEMIDLIST ppidl; // [esp+40h] [ebp-4h] BYREF

  v1 = SHGetIDListFromObject(this, &ppidl);
  if ( v1 >= 0 )
  {
    LODWORD(v5) = 56;
    v1 = 0;
    pExecInfo.cbSize = 60;
    memset(&pExecInfo.fMask, 0, v5);
    pExecInfo.lpIDList = ppidl;
    pExecInfo.fMask = 16396;
    pExecInfo.lpVerb = L"synchronize";
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      LastError = GetLastError();
      v1 = LastError;
      v3 = LastError < 0;
      if ( LastError > 0 )
      {
        v1 = (unsigned __int16)LastError | 0x80070000;
        v3 = 1;
      }
      if ( !v3 )
        v1 = -2147467259;
    }
    CoTaskMemFree(ppidl);
  }
  return v1;
}
