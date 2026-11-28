/*
 * XREFs of CreateCopyHooks @ 0x69A790E2
 * Callers:
 *     CallCopyHooks @ 0x69A78D21 (CallCopyHooks.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHExtCoCreateInstanceString@20 @ 0x69ABF3B4 (_SHExtCoCreateInstanceString@20.c)
 *     _SHPinDllOfCLSIDStr@4 @ 0x69ABF4B4 (_SHPinDllOfCLSIDStr@4.c)
 */

struct _DPA *__thiscall CreateCopyHooks(LPCWSTR lpSubKey)
{
  struct _DPA *v2; // edi
  DWORD v3; // ebx
  LSTATUS i; // eax
  int v5; // ecx
  int v6; // ecx
  void *v7; // esi
  HKEY phkResult; // [esp+10h] [ebp-218h] BYREF
  void *p; // [esp+14h] [ebp-214h] BYREF
  int v11; // [esp+18h] [ebp-210h] BYREF
  DWORD pcbData; // [esp+1Ch] [ebp-20Ch] BYREF
  WCHAR pvData[128]; // [esp+20h] [ebp-208h] BYREF
  WCHAR pszSubKey[130]; // [esp+120h] [ebp-108h] BYREF

  v2 = DPA_Create(4);
  if ( v2 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 9u, &phkResult) )
  {
    v3 = 0;
    for ( i = RegEnumKeyW(phkResult, 0, pszSubKey, 0x80u); ; i = RegEnumKeyW(phkResult, v3, pszSubKey, 0x80u) )
    {
      if ( i )
      {
        RegCloseKey(phkResult);
        return v2;
      }
      pcbData = 256;
      if ( !SHRegGetValueW(phkResult, pszSubKey, 0, 2, 0, pvData, &pcbData) )
      {
        if ( SHExtCoCreateInstanceString(pvData, v5, (int)&_GUID_000214fc_0000_0000_c000_000000000046, (int)&p) < 0 )
        {
          if ( SHExtCoCreateInstanceString(pvData, v6, (int)&_GUID_000214ef_0000_0000_c000_000000000046, (int)&v11) < 0 )
            goto LABEL_12;
          v7 = (void *)v11;
          v11 = 0;
        }
        else
        {
          v7 = p;
          p = 0;
        }
        if ( !SHPinDllOfCLSIDStr(pvData) || DPA_InsertPtr(v2, 0x7FFFFFFF, v7) == -1 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
LABEL_12:
      ++v3;
    }
  }
  return v2;
}
