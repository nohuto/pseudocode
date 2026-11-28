/*
 * XREFs of ?_UpdateLibraryIcon@CSaveLocationsTask@@IAEJPAUIShellLibraryPriv@@PBG@Z @ 0x69CA784E
 * Callers:
 *     ?_ApplyChanges@CSaveLocationsTask@@IAEJXZ @ 0x69CA7286 (-_ApplyChanges@CSaveLocationsTask@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?WriteIconToICOFile@@YG_NPBGH0@Z @ 0x69CF7044 (-WriteIconToICOFile@@YG_NPBGH0@Z.c)
 */

int __userpurge CSaveLocationsTask::_UpdateLibraryIcon@<eax>(
        int a1@<edi>,
        struct IShellLibraryPriv *a2,
        unsigned __int16 *a3)
{
  int v4; // esi
  int v5; // edi
  int v6; // ecx
  int v7; // ecx
  void *v8; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-6D4h]
  LPVOID pv; // [esp+14h] [ebp-6C0h] BYREF
  _BYTE v13[16]; // [esp+18h] [ebp-6BCh] BYREF
  WCHAR FileName[556]; // [esp+28h] [ebp-6ACh] BYREF
  unsigned __int16 v15[296]; // [esp+480h] [ebp-254h] BYREF

  v4 = (*(int (__thiscall **)(_DWORD, struct IShellLibraryPriv *))(*(_DWORD *)a2 + 40))(
         *(_DWORD *)(*(_DWORD *)a2 + 40),
         a2);
  if ( v4 >= 0 )
  {
    pv = 0;
    v5 = 1;
    if ( (*(int (__thiscall **)(_DWORD, struct IShellLibraryPriv *, LPVOID *))(*(_DWORD *)a2 + 32))(
           *(_DWORD *)(*(_DWORD *)a2 + 32),
           a2,
           &pv) >= 0
      && wcslen((const unsigned __int16 *)pv) >= 0xC
      && !__o__wcsnicmp(pv, L"DefaultIcon", 11) )
    {
      v5 = __o_wcstoul((char *)pv + 22, 0, 10) + 1;
    }
    v4 = StringCchPrintfW((va_list)v5, v15, 296, L"%s%d", L"DefaultIcon", v5);
    if ( v4 >= 0 )
    {
      v4 = StringCchPrintfW((va_list)a3, FileName, 556, L"%s:%s", a3, v15);
      if ( v4 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v6,
            (const EVENT_DESCRIPTOR *)Shell32_LibraryManagementDialog_CreateIcon_Start,
            v6,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v13);
        v4 = WriteIconToICOFile(FileName, a1, v11) ? 0 : -2147467259;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v7,
            (const EVENT_DESCRIPTOR *)Shell32_LibraryManagementDialog_CreateIcon_Stop,
            v7,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v13);
        if ( v4 >= 0 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, struct IShellLibraryPriv *, unsigned __int16 *))(*(_DWORD *)a2 + 36))(
                 *(_DWORD *)(*(_DWORD *)a2 + 36),
                 a2,
                 v15);
          if ( v4 >= 0 )
          {
            v8 = pv;
            if ( !pv )
            {
LABEL_18:
              CoTaskMemFree(v8);
              return v4;
            }
            v4 = StringCchPrintfW((va_list)a3, FileName, 556, L"%s:%s", a3, pv);
            if ( v4 >= 0 )
              DeleteFileW(FileName);
          }
        }
      }
    }
    v8 = pv;
    goto LABEL_18;
  }
  return v4;
}
