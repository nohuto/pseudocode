/*
 * XREFs of ?WriteOrderStreamToRegistry@@YGJPAUIStream@@PBG@Z @ 0x69A941F2
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YGJXZ @ 0x69A92D4D (-CreateAutolistShortcutsInLinksDir@@YGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

unsigned int __fastcall WriteOrderStreamToRegistry(int a1, const WCHAR *a2)
{
  int v2; // edi
  IStream *v5; // ebx
  signed int LastError; // eax
  size_t v8; // [esp-4h] [ebp-6Ch]
  HKEY phkResult; // [esp+14h] [ebp-54h] BYREF
  unsigned int v11[18]; // [esp+18h] [ebp-50h] BYREF
  DWORD dwDisposition; // [esp+60h] [ebp-8h] BYREF

  v2 = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 0x20006u, &phkResult) )
  {
LABEL_7:
    RegCloseKey(phkResult);
    return v2;
  }
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, a2, 0, 0, 0, 0x20006u, 0, &phkResult, &dwDisposition) )
  {
    v5 = SHOpenRegStream2W(phkResult, &pszSubIdList, L"Order", 0x1001u);
    if ( v5 )
    {
      LODWORD(v8) = 72;
      memset(v11, 0, v8);
      v2 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, int))(*(_DWORD *)a1 + 48))(
             *(_DWORD *)(*(_DWORD *)a1 + 48),
             a1,
             v11,
             1);
      if ( v2 >= 0 )
        v2 = (*(int (__thiscall **)(_DWORD, int, IStream *, unsigned int, unsigned int, _DWORD, _DWORD))(*(_DWORD *)a1 + 28))(
               *(_DWORD *)(*(_DWORD *)a1 + 28),
               a1,
               v5,
               v11[2],
               v11[3],
               0,
               0);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v5->Release)(v5->Release, v5);
    }
    else
    {
      v2 = -2147024882;
    }
    goto LABEL_7;
  }
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return v2;
}
