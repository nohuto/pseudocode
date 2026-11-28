/*
 * XREFs of ?FailIfOtherPromptsActive@CEfsUtil@@AAEJPAX@Z @ 0x69C0E687
 * Callers:
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QAEJPAUHWND__@@@Z @ 0x69C0E468 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QAEJPAUHWND__@@@Z.c)
 *     ?SetPinOnFile@CEfsUtil@@QAEJPAUHWND__@@@Z @ 0x69C0E7F2 (-SetPinOnFile@CEfsUtil@@QAEJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CEfsUtil::FailIfOtherPromptsActive(CEfsUtil *this, HANDLE hHandle)
{
  unsigned int v2; // esi
  DWORD v3; // eax
  signed int LastError; // eax
  bool v5; // sf

  v2 = 0;
  v3 = WaitForSingleObject(hHandle, 0);
  if ( v3 )
  {
    if ( v3 == -1 )
    {
      LastError = GetLastError();
      v2 = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        return -2147467259;
    }
    else
    {
      return -2147024864;
    }
  }
  return v2;
}
