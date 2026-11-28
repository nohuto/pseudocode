/*
 * XREFs of _GetSupportedProtocols@12 @ 0x69A72B02
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A70658 (-_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QAEJPAGK@Z @ 0x69A71CE9 (-GetSupportedProtocols@CAppPathReader@@QAEJPAGK@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetSupportedProtocols@<eax>(HKEY hKey@<ecx>, const wchar_t *a2@<edx>, unsigned int *a3@<edi>, int a4)
{
  LSTATUS v5; // eax
  int v6; // esi
  bool v7; // sf
  const wchar_t *v8; // edi
  DWORD v9; // eax
  int v10; // ebx
  unsigned __int16 *v11; // eax
  unsigned int *v13; // [esp-4h] [ebp-140h]
  unsigned int v14; // [esp+0h] [ebp-13Ch]
  int v16; // [esp+Ch] [ebp-130h]
  unsigned int v17; // [esp+10h] [ebp-12Ch] BYREF
  unsigned __int16 v18[2]; // [esp+14h] [ebp-128h] BYREF
  char v19; // [esp+1Bh] [ebp-121h]
  HKEY phkResult; // [esp+1Ch] [ebp-120h] BYREF
  DWORD cchValueName; // [esp+20h] [ebp-11Ch] BYREF
  DWORD cbData; // [esp+24h] [ebp-118h] BYREF
  WCHAR ValueName[128]; // [esp+28h] [ebp-114h] BYREF
  BYTE Data[16]; // [esp+128h] [ebp-14h] BYREF

  *a2 = 0;
  v5 = RegOpenKeyExW(hKey, L"SupportedProtocols", 0, 0x20019u, &phkResult);
  v6 = v5;
  v7 = v5 < 0;
  if ( v5 > 0 )
  {
    v6 = (unsigned __int16)v5 | 0x80070000;
    v7 = 1;
  }
  if ( !v7 )
  {
    v13 = a3;
    v8 = a2;
    v9 = 0;
    v10 = 512;
    v17 = (unsigned int)v8;
    *(_DWORD *)v18 = 512;
    v16 = 0;
    while ( 1 )
    {
      cchValueName = 128;
      cbData = 16;
      if ( RegEnumValueW(phkResult, v9, ValueName, &cchValueName, 0, 0, Data, &cbData) )
      {
        v19 = 0;
      }
      else
      {
        v19 = 1;
        if ( ValueName[0] )
        {
          v11 = ValueName;
LABEL_10:
          v6 = StringCchCopyExW(v10, v8, v11, &v17, v18, 0, v13, v14);
          if ( v6 >= 0 )
            v6 = StringCchCopyExW(*(int *)v18, (const wchar_t *)v17, L":", &v17, v18, 0, v13, v14);
          v8 = (const wchar_t *)v17;
          v10 = *(_DWORD *)v18;
          goto LABEL_14;
        }
        if ( *(_WORD *)Data )
        {
          v11 = (unsigned __int16 *)Data;
          goto LABEL_10;
        }
      }
LABEL_14:
      v9 = ++v16;
      if ( !v19 )
      {
        if ( *a2 )
        {
          if ( *a2 != 42 )
            v6 = StringCchCopyExW(v10, v8, L"file:", &v17, v18, 0, v13, v14);
        }
        else
        {
          v6 = -2147023728;
        }
        RegCloseKey(phkResult);
        return v6;
      }
    }
  }
  return v6;
}
