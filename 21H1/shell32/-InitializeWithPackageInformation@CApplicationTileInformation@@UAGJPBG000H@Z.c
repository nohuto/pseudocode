/*
 * XREFs of ?InitializeWithPackageInformation@CApplicationTileInformation@@UAGJPBG000H@Z @ 0x69BE56C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CApplicationTileInformation::InitializeWithPackageInformation(
        CApplicationTileInformation *this,
        WCHAR *a2,
        WCHAR *a3,
        WCHAR *a4,
        const unsigned __int16 *a5,
        int a6)
{
  int *v6; // ebx
  int result; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  bool v11; // sf
  int v12; // ecx
  size_t v13; // [esp-4h] [ebp-230h]
  _WORD v14[4]; // [esp+10h] [ebp-21Ch] BYREF
  WCHAR *v15; // [esp+18h] [ebp-214h]
  WCHAR pszPath[260]; // [esp+20h] [ebp-20Ch] BYREF

  *((_DWORD *)this + 16) = a6 != 0;
  v6 = (int *)((char *)this + 44);
  *((_DWORD *)this + 15) = 123903;
  *((_DWORD *)this + 17) = a2 != 0;
  result = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)this + 11);
  if ( result >= 0 )
  {
    v8 = *v6;
    v14[0] = 31;
    v15 = a2;
    result = (*(int (__thiscall **)(_DWORD, int, char *, _WORD *))(*(_DWORD *)v8 + 24))(
               *(_DWORD *)(*(_DWORD *)v8 + 24),
               v8,
               &PKEY_Software_Publisher,
               v14);
    if ( result >= 0 )
    {
      v9 = *v6;
      v14[0] = 31;
      v15 = a3;
      result = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v9 + 24))(
                 *(_DWORD *)(*(_DWORD *)v9 + 24),
                 v9,
                 PKEY_AppUserModel_PackageFamilyName,
                 v14);
      if ( result >= 0 )
      {
        v10 = *v6;
        v14[0] = 31;
        v15 = a4;
        result = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v10 + 24))(
                   *(_DWORD *)(*(_DWORD *)v10 + 24),
                   v10,
                   PKEY_AppUserModel_PackageFullName,
                   v14);
        if ( result >= 0 )
        {
          if ( !SHExpandEnvironmentStringsW(a5, pszPath, 260) )
          {
            result = GetLastError();
            v11 = result < 0;
            if ( result > 0 )
            {
              result = (unsigned __int16)result | 0x80070000;
              v11 = result < 0;
            }
            if ( !v11 )
              result = -2147467259;
LABEL_12:
            if ( result >= 0 )
              return result;
            goto LABEL_13;
          }
          LODWORD(v13) = 260;
          result = PathCchRemoveBackslash(pszPath, v13);
          if ( result >= 0 )
          {
            v12 = *v6;
            v14[0] = 31;
            v15 = pszPath;
            result = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v12 + 24))(
                       *(_DWORD *)(*(_DWORD *)v12 + 24),
                       v12,
                       PKEY_AppUserModel_PackageInstallPath,
                       v14);
            goto LABEL_12;
          }
        }
      }
    }
  }
LABEL_13:
  if ( !*((_DWORD *)this + 21) )
    *((_DWORD *)this + 21) = 12;
  return result;
}
