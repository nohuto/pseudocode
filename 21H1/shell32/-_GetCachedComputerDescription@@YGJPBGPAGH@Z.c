/*
 * XREFs of ?_GetCachedComputerDescription@@YGJPBGPAGH@Z @ 0x69AABF9E
 * Callers:
 *     _SHGetComputerDisplayName@20 @ 0x69AAC220 (_SHGetComputerDisplayName@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __userpurge _GetCachedComputerDescription@<eax>(
        _WORD *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5)
{
  LSTATUS result; // eax
  DWORD pcbData; // [esp+0h] [ebp-8h] BYREF

  pcbData = 512;
  *a1 = 0;
  result = SHGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComputerDescriptions",
             a2,
             0,
             a1,
             &pcbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
