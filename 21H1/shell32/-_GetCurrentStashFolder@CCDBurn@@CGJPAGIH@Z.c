/*
 * XREFs of ?_GetCurrentStashFolder@CCDBurn@@CGJPAGIH@Z @ 0x69A2F8D9
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z @ 0x69A2D580 (-_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z.c)
 *     ?_GetCurrentStashDrive@CCDBurn@@CGJPAGIH@Z @ 0x69A2F86A (-_GetCurrentStashDrive@CCDBurn@@CGJPAGIH@Z.c)
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CGJPBG@Z @ 0x69A33061 (-_SetCurrentStashFolderOnDrive@CCDBurn@@CGJPBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CCDBurn::_GetCurrentStashFolder@<eax>(char *a1@<ecx>, unsigned __int16 *a2, unsigned int a3, int a4)
{
  int result; // eax
  bool v6; // sf
  unsigned int v7; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v8; // [esp+4h] [ebp-218h]
  DWORD pcbData; // [esp+Ch] [ebp-210h] BYREF
  unsigned __int16 pvData[260]; // [esp+10h] [ebp-20Ch] BYREF

  pcbData = 520;
  pvData[0] = 0;
  result = SHGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
             L"ImageStashLocation",
             0,
             pvData,
             &pcbData);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result < 0 )
  {
    if ( !a2 )
      goto LABEL_10;
    if ( !GetTempPathW(0x104u, pvData) )
    {
      result = GetLastError();
      v6 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v6 = result < 0;
      }
      if ( !v6 )
        return -2147467259;
LABEL_10:
      if ( result < 0 )
        return result;
    }
  }
  return StringCchCopyW(260, a1, pvData, v7, v8);
}
