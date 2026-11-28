/*
 * XREFs of ?GetStateRegKey@CallerIdentity@@YGJPAXPBGKPAPAUHKEY__@@@Z @ 0x69CEBB9F
 * Callers:
 *     ?_CreateHistoryKeyForPackage@@YGJPBG00KPAPAUHKEY__@@@Z @ 0x69CAB8E7 (-_CreateHistoryKeyForPackage@@YGJPBG00KPAPAUHKEY__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ @ 0x6996F1C5 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ.c)
 *     ??1?$CTSmartObj@PAUHKEY__@@V?$CAutoHandle_Policy@PAUHKEY__@@@@@@QAE@XZ @ 0x6996F809 (--1-$CTSmartObj@PAUHKEY__@@V-$CAutoHandle_Policy@PAUHKEY__@@@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __userpurge CallerIdentity::GetStateRegKey@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        REGSAM samDesired,
        PHKEY phkResult,
        const unsigned __int16 *a5,
        unsigned int a6,
        HKEY *a7)
{
  int v8; // esi
  signed int LastError; // eax
  bool v10; // sf
  int v11; // ecx
  signed int v12; // eax
  bool v13; // sf
  LSTATUS v14; // eax
  LSTATUS v15; // eax
  bool v16; // sf
  LSTATUS Key; // eax
  HKEY v19; // [esp+10h] [ebp-1Ch] BYREF
  HKEY hKey; // [esp+14h] [ebp-18h] BYREF
  unsigned int v21; // [esp+18h] [ebp-14h] BYREF
  LPCWSTR lpSubKey[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v23; // [esp+28h] [ebp-4h]

  v19 = a2;
  *phkResult = 0;
  v21 = 0;
  if ( GetSystemAppDataKey(a2, 0, 0, &v21) )
    return -2147418113;
  LastError = GetLastError();
  v8 = LastError;
  v10 = LastError < 0;
  if ( LastError > 0 )
  {
    v8 = (unsigned __int16)LastError | 0x80070000;
    v10 = 1;
  }
  if ( !v10 )
    return -2147467259;
  if ( v8 == -2147024774 && v21 )
  {
    lpSubKey[0] = 0;
    CoTaskMemFree(0);
    v8 = _AllocStringWorker<CTCoAllocPolicy>(0, v21, v11, (char **)lpSubKey);
    if ( v8 >= 0 )
    {
      hKey = 0;
      if ( GetSystemAppDataKey(v19, &hKey, lpSubKey[0], &v21) )
      {
        if ( a1 )
        {
          v19 = 0;
          v15 = RegOpenKeyExW(hKey, lpSubKey[0], 0, 0x2001Fu, &v19);
          v8 = v15;
          v16 = v15 < 0;
          if ( v15 > 0 )
          {
            v8 = (unsigned __int16)v15 | 0x80070000;
            v16 = 1;
          }
          if ( !v16 )
          {
            Key = RegCreateKeyExW(v19, a1, 0, 0, 0, samDesired, 0, phkResult, 0);
            v8 = Key;
            if ( Key > 0 )
              v8 = (unsigned __int16)Key | 0x80070000;
          }
          v23 = 0;
          CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&v19);
          v23 = -1;
        }
        else
        {
          v14 = RegOpenKeyExW(hKey, lpSubKey[0], 0, samDesired, phkResult);
          v8 = v14;
          if ( v14 > 0 )
            v8 = (unsigned __int16)v14 | 0x80070000;
        }
      }
      else
      {
        v12 = GetLastError();
        v8 = v12;
        v13 = v12 < 0;
        if ( v12 > 0 )
        {
          v8 = (unsigned __int16)v12 | 0x80070000;
          v13 = 1;
        }
        if ( !v13 )
          v8 = -2147467259;
      }
      v23 = 1;
      CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&hKey);
      v23 = -1;
    }
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)lpSubKey);
  }
  return v8;
}
