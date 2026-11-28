/*
 * XREFs of _SHSetPictureIntoDataFileForUser@12 @ 0x69CB037A
 * Callers:
 *     ?NetSetUserPicture@@YGJPBG00@Z @ 0x69AD8A5E (-NetSetUserPicture@@YGJPBG00@Z.c)
 * Callees:
 *     _SHCreateDataFileForUser@12 @ 0x69CAFC0D (_SHCreateDataFileForUser@12.c)
 *     _SHTranslateNameToSID@8 @ 0x69CEC175 (_SHTranslateNameToSID@8.c)
 */

int __fastcall SHSetPictureIntoDataFileForUser(unsigned __int16 *a1, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite)
{
  signed int v5; // esi
  signed int v6; // eax
  bool v7; // sf
  signed int LastError; // eax
  PSID Sid; // [esp+Ch] [ebp-10h] BYREF
  LPWSTR StringSid; // [esp+10h] [ebp-Ch] BYREF
  HANDLE hFile; // [esp+14h] [ebp-8h] BYREF
  DWORD NumberOfBytesWritten; // [esp+18h] [ebp-4h] BYREF

  v5 = SHTranslateNameToSID(a1, &Sid);
  if ( v5 >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, &StringSid) )
    {
      v5 = SHCreateDataFileForUser(a1, (int)StringSid, &hFile);
      if ( v5 >= 0 )
      {
        NumberOfBytesWritten = 0;
        if ( WriteFile(hFile, lpBuffer, nNumberOfBytesToWrite, &NumberOfBytesWritten, 0) )
        {
          v5 = nNumberOfBytesToWrite != NumberOfBytesWritten ? 0x80004005 : 0;
        }
        else
        {
          LastError = GetLastError();
          v5 = LastError;
          if ( LastError > 0 )
            v5 = (unsigned __int16)LastError | 0x80070000;
        }
        CloseHandle(hFile);
      }
      LocalFree(StringSid);
    }
    else
    {
      v6 = GetLastError();
      v5 = v6;
      v7 = v6 < 0;
      if ( v6 > 0 )
      {
        v5 = (unsigned __int16)v6 | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        v5 = -2147467259;
    }
    CoTaskMemFree(Sid);
  }
  return v5;
}
