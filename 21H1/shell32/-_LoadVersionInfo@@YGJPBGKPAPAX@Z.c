/*
 * XREFs of ?_LoadVersionInfo@@YGJPBGKPAPAX@Z @ 0x6995F90F
 * Callers:
 *     ?Initialize@CVersionPropertyStore@@UAGJPBGK@Z @ 0x6995F8C0 (-Initialize@CVersionPropertyStore@@UAGJPBGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __userpurge _LoadVersionInfo@<eax>(
        DWORD a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        void **a5)
{
  DWORD FileVersionInfoSize; // eax
  DWORD v7; // esi
  HLOCAL v8; // eax
  unsigned int v9; // esi
  signed int v11; // eax
  bool v12; // sf
  signed int LastError; // eax
  bool v14; // sf
  SIZE_T v15; // [esp-4h] [ebp-1Ch]
  DWORD dwHandle; // [esp+10h] [ebp-8h] BYREF

  *(_DWORD *)a3 = 0;
  FileVersionInfoSize = GetFileVersionInfoSizeExW(a1, a2, &dwHandle);
  v7 = FileVersionInfoSize;
  if ( FileVersionInfoSize )
  {
    LODWORD(v15) = FileVersionInfoSize;
    v8 = LocalAlloc(0x40u, v15);
    *(_DWORD *)a3 = v8;
    if ( v8 )
    {
      if ( GetFileVersionInfoExW(a1, a2, dwHandle, v7, v8) )
      {
        return 0;
      }
      else
      {
        LastError = GetLastError();
        v9 = LastError;
        v14 = LastError < 0;
        if ( LastError > 0 )
        {
          v9 = (unsigned __int16)LastError | 0x80070000;
          v14 = 1;
        }
        if ( !v14 )
          v9 = -2147467259;
        LocalFree(*(HLOCAL *)a3);
        *(_DWORD *)a3 = 0;
      }
    }
    else
    {
      return -2147024882;
    }
  }
  else
  {
    v11 = GetLastError();
    v9 = v11;
    v12 = v11 < 0;
    if ( v11 > 0 )
    {
      v9 = (unsigned __int16)v11 | 0x80070000;
      v12 = 1;
    }
    if ( !v12 )
      return -2147467259;
  }
  return v9;
}
