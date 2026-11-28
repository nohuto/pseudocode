/*
 * XREFs of ?GetPackageSidFromProcessToken@CallerIdentity@@YGJPAXPAPAX@Z @ 0x103E32B0
 * Callers:
 *     ?GetPackageSidFromProcessHandle@CallerIdentity@@YGJPAXPAPAX@Z @ 0x103E324F (-GetPackageSidFromProcessHandle@CallerIdentity@@YGJPAXPAPAX@Z.c)
 *     ?GetPackageSidStringFromProcessToken@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E33C6 (-GetPackageSidStringFromProcessToken@CallerIdentity@@YGJPAXPAPAG@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __usercall CallerIdentity::GetPackageSidFromProcessToken@<eax>(
        _DWORD *a1@<edx>,
        void *a2@<ecx>,
        unsigned int a3@<edi>)
{
  unsigned int v4; // esi
  signed int LastError; // eax
  bool v6; // sf
  PSID *v7; // edi
  signed int v8; // eax
  bool v9; // sf
  DWORD LengthSid; // esi
  HLOCAL v11; // eax
  void *v12; // ebx
  signed int v13; // eax
  bool v14; // sf
  SIZE_T v16; // [esp-8h] [ebp-18h]
  DWORD ReturnLength; // [esp+Ch] [ebp-4h] BYREF

  if ( GetTokenInformation(a2, TokenAppContainerSid, 0, 0, &ReturnLength) )
    return -2147418113;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError == 122 )
    goto LABEL_7;
  v6 = LastError < 0;
  if ( LastError > 0 )
  {
    v4 = (unsigned __int16)LastError | 0x80070000;
    v6 = 1;
  }
  if ( !v6 )
  {
LABEL_7:
    v7 = (PSID *)LocalAlloc(0x40u, __PAIR64__(a3, ReturnLength));
    if ( v7 )
    {
      if ( GetTokenInformation(a2, TokenAppContainerSid, v7, ReturnLength, &ReturnLength) )
      {
        if ( *v7 )
        {
          LengthSid = GetLengthSid(*v7);
          LODWORD(v16) = LengthSid;
          v11 = LocalAlloc(0x40u, v16);
          v12 = v11;
          if ( v11 )
          {
            if ( CopySid(LengthSid, v11, *v7) )
            {
              v4 = 0;
              *a1 = v12;
            }
            else
            {
              v13 = GetLastError();
              v4 = v13;
              v14 = v13 < 0;
              if ( v13 > 0 )
              {
                v4 = (unsigned __int16)v13 | 0x80070000;
                v14 = 1;
              }
              if ( !v14 )
                v4 = -2147467259;
              LocalFree(v12);
            }
          }
          else
          {
            v4 = -2147024882;
          }
        }
        else
        {
          v4 = -2147023728;
        }
        LocalFree(v7);
      }
      else
      {
        v8 = GetLastError();
        v4 = v8;
        v9 = v8 < 0;
        if ( v8 > 0 )
        {
          v4 = (unsigned __int16)v8 | 0x80070000;
          v9 = 1;
        }
        if ( !v9 )
          return -2147467259;
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return v4;
}
