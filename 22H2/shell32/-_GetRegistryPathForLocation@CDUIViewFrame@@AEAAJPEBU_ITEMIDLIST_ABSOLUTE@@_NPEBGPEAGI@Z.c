/*
 * XREFs of ?_GetRegistryPathForLocation@CDUIViewFrame@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEBGPEAGI@Z @ 0x1803D5310
 * Callers:
 *     ?_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1803D4FDC (-_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetMRUSize@CDUIViewFrame@@AEAAKPEBG@Z @ 0x1803D4F68 (-_GetMRUSize@CDUIViewFrame@@AEAAKPEBG@Z.c)
 */

__int64 __fastcall CDUIViewFrame::_GetRegistryPathForLocation(
        CDUIViewFrame *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char a3,
        char *a4,
        unsigned __int16 *pszSubKey)
{
  signed int v8; // ebx
  __int64 v9; // rcx
  WCHAR *v10; // rax
  __int64 v11; // rax
  WCHAR *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // rax
  WCHAR v16; // r9
  WCHAR *v17; // rax
  HKEY v18; // rbx
  __int64 (__fastcall *v19)(LPVOID, _QWORD, HKEY, const wchar_t *); // rdi
  unsigned int MRUSize; // eax
  LSTATUS v21; // eax
  signed int LastError; // eax
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v25; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD dwDisposition; // [rsp+68h] [rbp-98h] BYREF
  char v30[4]; // [rsp+6Ch] [rbp-94h] BYREF
  WCHAR SubKey[264]; // [rsp+70h] [rbp-90h] BYREF

  *pszSubKey = 0;
  v8 = StringCchCopyW((char *)SubKey, 260LL, a4);
  if ( v8 >= 0 )
  {
    v9 = 260LL;
    v10 = SubKey;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
    v8 = v9 == 0 ? 0x80070057 : 0;
    if ( v9 )
      v11 = 260 - v9;
    else
      v11 = 0LL;
    if ( v9 )
    {
      v12 = &SubKey[v11];
      v13 = 260 - v11;
      if ( v11 != 260 )
      {
        v14 = 2147483646LL;
        v15 = (char *)((char *)L"\\PerFolderSettings" - (char *)v12);
        do
        {
          if ( !v14 )
            break;
          v16 = *(WCHAR *)((char *)v12 + (_QWORD)v15);
          if ( !v16 )
            break;
          *v12 = v16;
          --v14;
          ++v12;
          --v13;
        }
        while ( v13 );
      }
      v17 = v12 - 1;
      if ( v13 )
        v17 = v12;
      v8 = v13 == 0 ? 0x8007007A : 0;
      *v17 = 0;
    }
    if ( v8 >= 0 )
    {
      v8 = CoCreateInstance(&CLSID_MruPidlList, 0LL, 1u, &GUID_2fb499a3_cfce_480f_a5f3_2453db7a2b7a, &v25);
      if ( v8 >= 0 )
      {
        if ( RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &hKey, &dwDisposition) )
        {
          LastError = GetLastError();
          v8 = LastError;
          if ( LastError > 0 )
            v8 = (unsigned __int16)LastError | 0x80070000;
        }
        else
        {
          v18 = hKey;
          v19 = *(__int64 (__fastcall **)(LPVOID, _QWORD, HKEY, const wchar_t *))(*(_QWORD *)v25 + 24LL);
          MRUSize = CDUIViewFrame::_GetMRUSize(*(CDUIViewFrame **)v25, (const unsigned __int16 *)a4);
          v8 = v19(v25, MRUSize, v18, L"Slots");
          if ( v8 >= 0 )
          {
            if ( !(*(unsigned int (__fastcall **)(LPVOID, const struct _ITEMIDLIST_ABSOLUTE *, __int64, int *, char *))(*(_QWORD *)v25 + 40LL))(
                    v25,
                    a2,
                    1LL,
                    &v27,
                    v30)
              || a3 )
            {
              v8 = (*(__int64 (__fastcall **)(LPVOID, const struct _ITEMIDLIST_ABSOLUTE *, int *, int *))(*(_QWORD *)v25 + 32LL))(
                     v25,
                     a2,
                     &v27,
                     &v28);
              if ( v8 >= 0 )
              {
                LODWORD(ppv) = v27;
                v8 = StringCchPrintfW(pszSubKey, 260LL, L"%ws\\%d", SubKey, ppv);
                if ( v8 >= 0 )
                {
                  if ( v28 )
                  {
                    v21 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
                    v8 = v21;
                    if ( v21 > 0 )
                      v8 = (unsigned __int16)v21 | 0x80070000;
                  }
                }
              }
            }
            else
            {
              v8 = -2147467259;
            }
          }
          RegCloseKey(hKey);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v25 + 16LL))(v25);
      }
    }
  }
  return (unsigned int)v8;
}
