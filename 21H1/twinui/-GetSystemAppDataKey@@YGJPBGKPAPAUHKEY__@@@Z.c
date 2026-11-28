/*
 * XREFs of ?GetSystemAppDataKey@@YGJPBGKPAPAUHKEY__@@@Z @ 0x103E86B3
 * Callers:
 *     ?IsAppAlarmCapable@@YGJPBG0PAH@Z @ 0x103E8912 (-IsAppAlarmCapable@@YGJPBG0PAH@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

unsigned int __userpurge GetSystemAppDataKey@<eax>(int a1@<ecx>, PHKEY phkResult, unsigned int a3, HKEY *a4)
{
  HANDLE CurrentProcess; // eax
  signed int v6; // eax
  unsigned int v7; // edi
  bool v8; // sf
  int v9; // ebx
  signed int LastError; // eax
  bool v11; // sf
  WCHAR *v12; // eax
  WCHAR *v13; // esi
  signed int v14; // eax
  bool v15; // sf
  LSTATUS v16; // eax
  HKEY v17; // eax
  HANDLE v18; // ecx
  void *v19; // ecx
  int v21; // [esp+10h] [ebp-18h] BYREF
  HANDLE TokenHandle; // [esp+14h] [ebp-14h] BYREF
  HKEY hKey[4]; // [esp+18h] [ebp-10h] BYREF

  TokenHandle = 0;
  *phkResult = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) && (v9 = OpenStateExplicit(TokenHandle, a1)) != 0 )
  {
    v21 = 0;
    if ( GetSystemAppDataKey(v9, 0, 0, &v21) )
    {
      v7 = -2147418113;
    }
    else
    {
      LastError = GetLastError();
      v7 = LastError;
      v11 = LastError < 0;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError | 0x80070000;
        v11 = 1;
      }
      if ( v11 )
      {
        if ( v7 == -2147024774 )
        {
          v12 = (WCHAR *)operator new[](2 * v21);
          v13 = v12;
          if ( v12 )
          {
            hKey[0] = 0;
            if ( GetSystemAppDataKey(v9, hKey, v12, &v21) )
            {
              v16 = RegOpenKeyExW(hKey[0], v13, 0, 0x20019u, phkResult);
              v7 = v16;
              if ( v16 > 0 )
                v7 = (unsigned __int16)v16 | 0x80070000;
            }
            else
            {
              v14 = GetLastError();
              v7 = v14;
              v15 = v14 < 0;
              if ( v14 > 0 )
              {
                v7 = (unsigned __int16)v14 | 0x80070000;
                v15 = 1;
              }
              if ( !v15 )
                v7 = -2147467259;
            }
            v17 = hKey[0];
            hKey[0] = 0;
            if ( v17 )
              RegCloseKey(v17);
          }
          else
          {
            v7 = -2147024882;
          }
          operator delete(v13);
        }
      }
      else
      {
        v7 = -2147467259;
      }
    }
    CloseState(v9);
  }
  else
  {
    v6 = GetLastError();
    v7 = v6;
    v8 = v6 < 0;
    if ( v6 > 0 )
    {
      v7 = (unsigned __int16)v6 | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      v7 = -2147467259;
  }
  hKey[3] = 0;
  v18 = TokenHandle;
  TokenHandle = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v18) )
    CloseHandle(v19);
  return v7;
}
