/*
 * XREFs of __FormatThreadProc@4 @ 0x69ADF7A0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z @ 0x69A35FCE (-Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z.c)
 *     ?Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z @ 0x69A3608F (-Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z.c)
 *     _SHFormatDrive@16 @ 0x69A6CC00 (_SHFormatDrive@16.c)
 *     _ILCreateFromPathW@4 @ 0x69AAB560 (_ILCreateFromPathW@4.c)
 */

DWORD __thiscall _FormatThreadProc(void *this, HWND *hMem)
{
  LPITEMIDLIST v2; // edi
  int v3; // ecx
  uintptr_t v5; // [esp-4h] [ebp-34h]
  HWND v6; // [esp+0h] [ebp-30h]
  struct tagPOINT *v7; // [esp+4h] [ebp-2Ch]
  HWND *v8; // [esp+4h] [ebp-2Ch]
  HWND hwnd; // [esp+Ch] [ebp-24h] BYREF
  struct IDataObject v10; // [esp+10h] [ebp-20h] BYREF
  struct tagPOINT v11; // [esp+14h] [ebp-1Ch]
  WCHAR pszRoot[4]; // [esp+24h] [ebp-Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_PropSheet_FormatThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v10);
  PathBuildRootW(pszRoot, (int)hMem[1]);
  v2 = ILCreateFromPathW(pszRoot);
  if ( v2 )
  {
    Stub_GetPosition(*hMem, 0, (tagPOINT *)&v10, v6, v7);
    LODWORD(v5) = v11.x;
    if ( Stub_EnsureUniqueStubWithParent((HWND)v2, (HWND)2, &hwnd, (unsigned int)v10.__vftable, v5, v8) )
    {
      SHFormatDrive(hwnd, (UINT)hMem[1], (UINT)hMem[2], (UINT)hMem[3]);
      DestroyWindow(hwnd);
    }
    CoTaskMemFree(v2);
  }
  LocalFree(hMem);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_PropSheet_FormatThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v10);
  return 0;
}
