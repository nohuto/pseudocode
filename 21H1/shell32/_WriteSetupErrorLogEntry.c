/*
 * XREFs of _WriteSetupErrorLogEntry @ 0x69A67D0C
 * Callers:
 *     ?SHSetLocalizedNameOnItem@@YGJPAUIShellItem@@PBGH@Z @ 0x69A739B1 (-SHSetLocalizedNameOnItem@@YGJPAUIShellItem@@PBGH@Z.c)
 *     _SHSetLocalizedName@12 @ 0x69A75640 (_SHSetLocalizedName@12.c)
 * Callees:
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x69906EBD (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsGuimodeSetupRunning@0 @ 0x69ABF1F0 (_IsGuimodeSetupRunning@0.c)
 */

void *__usercall WriteSetupErrorLogEntry@<eax>(
        const unsigned __int16 *a1@<edi>,
        char *a2@<esi>,
        unsigned __int16 *a3,
        ...)
{
  void *result; // eax
  void *v4; // esi
  size_t v5; // [esp-10h] [ebp-E20h]
  const WCHAR *v6; // [esp-8h] [ebp-E18h]
  DWORD NumberOfBytesWritten; // [esp+0h] [ebp-E10h] BYREF
  WCHAR WideCharStr[1024]; // [esp+4h] [ebp-E0Ch] BYREF
  CHAR MultiByteStr[1024]; // [esp+804h] [ebp-60Ch] BYREF
  WCHAR Buffer[260]; // [esp+C04h] [ebp-20Ch] BYREF
  va_list va; // [esp+E1Ch] [ebp+Ch] BYREF

  va_start(va, a3);
  result = (void *)IsGuimodeSetupRunning();
  if ( result )
  {
    StringCchVPrintfW(a3, (unsigned int)va, a1, a2);
    WideCharToMultiByte(0, 0x400u, WideCharStr, -1, MultiByteStr, 1024, 0, 0);
    result = (void *)GetSystemWindowsDirectoryW(Buffer, 0x104u);
    if ( result )
    {
      if ( (unsigned int)result <= 0x104 )
      {
        HIDWORD(v5) = L"Panther\\shellsetup.log";
        LODWORD(v5) = 260;
        result = (void *)PathCchAppend(Buffer, v5, v6);
        if ( (int)result >= 0 )
        {
          result = CreateFileW(Buffer, 0x40000000u, 3u, 0, 4u, 0x80u, 0);
          v4 = result;
          if ( result != (void *)-1 )
          {
            SetFilePointer(result, 0, 0, 2u);
            WriteFile(v4, MultiByteStr, strlen(MultiByteStr) + 1, &NumberOfBytesWritten, 0);
            return (void *)CloseHandle(v4);
          }
        }
      }
    }
  }
  return result;
}
