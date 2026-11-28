/*
 * XREFs of ?_GetRegistryPathForLocation@CDUIViewFrame@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@_NPBGPAGI@Z @ 0x69BA6DD0
 * Callers:
 *     ?_GetPerFolderPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x69BA6AF3 (-_GetPerFolderPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetMRUSize@CDUIViewFrame@@AAEKPBG@Z @ 0x69BA6AA2 (-_GetMRUSize@CDUIViewFrame@@AAEKPBG@Z.c)
 */

int __thiscall CDUIViewFrame::_GetRegistryPathForLocation(
        CDUIViewFrame *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        bool a3,
        unsigned __int16 *a4,
        unsigned __int16 *pszSubKey,
        unsigned int a6)
{
  int v6; // edi
  CDUIViewFrame *v7; // ecx
  HKEY v8; // esi
  int (__thiscall *v9)(_DWORD, LPVOID, int, HKEY, const wchar_t *); // edi
  int MRUSize; // eax
  unsigned int v11; // edi
  LSTATUS v12; // eax
  signed int LastError; // eax
  unsigned int v15; // [esp+0h] [ebp-230h]
  unsigned int v16; // [esp+0h] [ebp-230h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-22Ch]
  const unsigned __int16 *v18; // [esp+4h] [ebp-22Ch]
  HKEY phkResult; // [esp+Ch] [ebp-224h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-220h] BYREF
  _BYTE v21[4]; // [esp+14h] [ebp-21Ch] BYREF
  DWORD dwDisposition; // [esp+18h] [ebp-218h] BYREF
  unsigned int v23; // [esp+1Ch] [ebp-214h] BYREF
  unsigned __int16 *v24; // [esp+20h] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+24h] [ebp-20Ch] BYREF

  v23 = (unsigned int)a2;
  *pszSubKey = 0;
  v24 = a4;
  v6 = StringCchCopyW(260, (char *)SubKey, a4, v15, v17);
  if ( v6 >= 0 )
  {
    v6 = StringCchCatW(260, SubKey, L"\\PerFolderSettings", v16, v18);
    if ( v6 >= 0 )
    {
      v6 = CoCreateInstance(&CLSID_MruPidlList, 0, 1u, &_GUID_2fb499a3_cfce_480f_a5f3_2453db7a2b7a, &ppv);
      if ( v6 >= 0 )
      {
        if ( RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0, 0, 0x2001Fu, 0, &phkResult, &dwDisposition) )
        {
          LastError = GetLastError();
          v6 = LastError;
          if ( LastError > 0 )
            v6 = (unsigned __int16)LastError | 0x80070000;
        }
        else
        {
          v8 = phkResult;
          v9 = *(int (__thiscall **)(_DWORD, LPVOID, int, HKEY, const wchar_t *))(*(_DWORD *)ppv + 12);
          MRUSize = CDUIViewFrame::_GetMRUSize(v7, v24);
          v6 = v9(v9, ppv, MRUSize, v8, L"Slots");
          if ( v6 >= 0 )
          {
            v11 = v23;
            if ( !(*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, int, unsigned __int16 **, _BYTE *))(*(_DWORD *)ppv + 20))(
                    *(_DWORD *)(*(_DWORD *)ppv + 20),
                    ppv,
                    v23,
                    1,
                    &v24,
                    v21)
              || a3 )
            {
              v6 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, unsigned __int16 **, unsigned int *))(*(_DWORD *)ppv + 16))(
                     *(_DWORD *)(*(_DWORD *)ppv + 16),
                     ppv,
                     v11,
                     &v24,
                     &v23);
              if ( v6 >= 0 )
              {
                v6 = StringCchPrintfW((va_list)v6, pszSubKey, 260, L"%ws\\%d", SubKey, v24);
                if ( v6 >= 0 )
                {
                  if ( v23 )
                  {
                    v12 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
                    v6 = v12;
                    if ( v12 > 0 )
                      v6 = (unsigned __int16)v12 | 0x80070000;
                  }
                }
              }
            }
            else
            {
              v6 = -2147467259;
            }
          }
          RegCloseKey(phkResult);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
  }
  return v6;
}
