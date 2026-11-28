/*
 * XREFs of ?TaskCondEval_ControlPanelExists@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFCC40
 * Callers:
 *     <none>
 * Callees:
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsOS_OS_WOW6432@@YGHXZ @ 0x69945E1A (-IsOS_OS_WOW6432@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __stdcall TaskCondEval_ControlPanelExists(struct INamedPropertyStore *a1, int *a2)
{
  HRESULT String; // edi
  const WCHAR *FileNameW; // eax
  const WCHAR *v4; // esi
  size_t v6; // [esp-Ch] [ebp-640h]
  size_t v7; // [esp-Ch] [ebp-640h]
  size_t v8; // [esp-4h] [ebp-638h]
  const WCHAR *v9; // [esp+0h] [ebp-634h]
  const WCHAR *v10; // [esp+0h] [ebp-634h]
  void *v11; // [esp+Ch] [ebp-628h] BYREF
  LPVOID pv; // [esp+10h] [ebp-624h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-620h] BYREF
  _BYTE v14[520]; // [esp+18h] [ebp-61Ch] BYREF
  WCHAR pszPathOut[260]; // [esp+220h] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+428h] [ebp-20Ch] BYREF

  *a2 = 0;
  if ( INamedPropertyStore_GetString((int *)a1, (unsigned int)L"ControlPanel", (PWSTR *)&pv) >= 0 )
  {
    if ( wcslen((const unsigned __int16 *)pv) )
    {
      String = CoCreateInstance(&CLSID_OpenControlPanel, 0, 1u, &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
      if ( String >= 0 )
      {
        if ( (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
               &v11) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v11 + 20))(
            *(_DWORD *)(*(_DWORD *)v11 + 20),
            v11,
            0x2000);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
        }
        String = 0;
        *a2 = (*(int (__thiscall **)(_DWORD, LPVOID, LPVOID, _BYTE *, int))(*(_DWORD *)ppv + 16))(
                *(_DWORD *)(*(_DWORD *)ppv + 16),
                ppv,
                pv,
                v14,
                520) >= 0;
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      CoTaskMemFree(pv);
      return String;
    }
    CoTaskMemFree(pv);
  }
  String = INamedPropertyStore_GetString((int *)a1, (unsigned int)L"System32CPL", (PWSTR *)&ppv);
  if ( String >= 0 )
  {
    if ( wcslen((const unsigned __int16 *)ppv) )
    {
      LODWORD(v8) = 520;
      memset(Buffer, 0, v8);
      if ( GetSystemDirectoryW(Buffer, 0x104u) - 1 > 0x103 )
      {
        String = -2147024774;
      }
      else
      {
        String = 0;
        FileNameW = PathFindFileNameW((LPCWSTR)ppv);
        v4 = FileNameW;
        if ( FileNameW )
        {
          HIDWORD(v6) = Buffer;
          LODWORD(v6) = 260;
          if ( PathCchCombine(pszPathOut, v6, FileNameW, v9) >= 0 )
            *a2 = PathFileExistsW(pszPathOut);
          if ( !*a2 && IsOS_OS_WOW6432() )
          {
            if ( SHExpandEnvironmentStringsW(L"%SystemRoot%\\SysWOW64", Buffer, 260) )
            {
              HIDWORD(v7) = Buffer;
              LODWORD(v7) = 260;
              if ( PathCchCombine(pszPathOut, v7, v4, v10) >= 0 )
                *a2 = PathFileExistsW(pszPathOut);
            }
            if ( !*a2 )
              *a2 = PathFileExistsW((LPCWSTR)ppv);
          }
        }
      }
    }
    CoTaskMemFree(ppv);
  }
  return String;
}
