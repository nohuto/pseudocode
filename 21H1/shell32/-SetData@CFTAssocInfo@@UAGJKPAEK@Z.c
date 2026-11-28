/*
 * XREFs of ?SetData@CFTAssocInfo@@UAGJKPAEK@Z @ 0x69C5F3D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CFTAssocInfo::SetData(CFTAssocInfo *this, unsigned int a2, const WCHAR *a3, unsigned int a4)
{
  int v4; // ebx
  bool v5; // zf
  LSTATUS v6; // esi
  LSTATUS v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  const WCHAR *v15; // edi
  int v16; // eax
  HKEY hKey; // [esp+8h] [ebp-20h] BYREF
  HKEY phkResult; // [esp+Ch] [ebp-1Ch] BYREF
  HKEY v20; // [esp+10h] [ebp-18h] BYREF
  HKEY v21; // [esp+14h] [ebp-14h] BYREF
  HKEY v22; // [esp+18h] [ebp-10h] BYREF
  HKEY v23; // [esp+1Ch] [ebp-Ch] BYREF
  DWORD dwDisposition; // [esp+20h] [ebp-8h] BYREF

  v4 = -2147024809;
  v5 = *((_DWORD *)this + 268) == 2;
  v23 = (HKEY)this;
  if ( v5 && *((_DWORD *)this + 399) == 4 && a2 == 1 )
  {
    phkResult = 0;
    v4 = -2147467259;
    if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 276, 0, 0x20006u, &phkResult) )
    {
      hKey = 0;
      v21 = 0;
      v20 = 0;
      v22 = 0;
      dwDisposition = 0;
      v6 = RegCreateKeyExW(phkResult, L"shell", 0, 0, 0, 0x20006u, 0, &hKey, &dwDisposition);
      RegCloseKey(phkResult);
      if ( !v6 )
      {
        v7 = RegCreateKeyExW(hKey, (LPCWSTR)v23 + 538, 0, 0, 0, 0x20006u, 0, &v21, &dwDisposition);
        RegCloseKey(hKey);
        if ( !v7 )
        {
          if ( !lstrcmpW(a3 + 4, a3 + 67)
            || (v8 = lstrlenW(a3 + 4), !RegSetValueExW(v21, 0, 0, 1u, (const BYTE *)a3 + 8, 2 * (v8 + 1))) )
          {
            if ( !RegCreateKeyExW(v21, L"command", 0, 0, 0, 0x20006u, 0, &v20, &dwDisposition) )
            {
              v9 = lstrlenW(a3 + 256);
              if ( !RegSetValueExW(v20, 0, 0, 1u, (const BYTE *)a3 + 512, 2 * (v9 + 1))
                && *((_DWORD *)a3 + 1)
                && !RegCreateKeyExW(v21, L"ddeexec", 0, 0, 0, 0x20006u, 0, &v22, &dwDisposition) )
              {
                v4 = 0;
                v23 = 0;
                if ( a3[776] )
                {
                  v10 = lstrlenW(a3 + 776);
                  if ( RegSetValueExW(v22, 0, 0, 1u, (const BYTE *)a3 + 1552, 2 * (v10 + 1)) )
                    v4 = -2147467259;
                }
                if ( a3[1696] )
                {
                  v11 = lstrlenW(a3 + 1696);
                  RegSetValueExW(v22, L"WindowClassName", 0, 1u, (const BYTE *)a3 + 3392, 2 * (v11 + 1));
                }
                if ( a3[1956] )
                {
                  v12 = lstrlenW(a3 + 1956);
                  RegSetValueExW(v22, L"WindowName", 0, 1u, (const BYTE *)a3 + 3912, 2 * (v12 + 1));
                }
                if ( a3[976] && !RegCreateKeyExW(v22, L"Application", 0, 0, 0, 0x20006u, 0, &v23, &dwDisposition) )
                {
                  v13 = lstrlenW(a3 + 976);
                  if ( RegSetValueExW(v23, 0, 0, 1u, (const BYTE *)a3 + 1952, 2 * (v13 + 1)) )
                    v4 = -2147467259;
                  RegCloseKey(v23);
                }
                if ( a3[1236] && !RegCreateKeyExW(v22, L"IfExec", 0, 0, 0, 0x20006u, 0, &v23, &dwDisposition) )
                {
                  v14 = lstrlenW(a3 + 1236);
                  if ( RegSetValueExW(v23, 0, 0, 1u, (const BYTE *)a3 + 2472, 2 * (v14 + 1)) )
                    v4 = -2147467259;
                  RegCloseKey(v23);
                }
                v15 = a3 + 1496;
                if ( a3[1496] && !RegCreateKeyExW(v22, L"Topic", 0, 0, 0, 0x20006u, 0, &v23, &dwDisposition) )
                {
                  v16 = lstrlenW(v15);
                  if ( RegSetValueExW(v23, 0, 0, 1u, (const BYTE *)v15, 2 * (v16 + 1)) )
                    v4 = -2147467259;
                  RegCloseKey(v23);
                }
              }
            }
          }
        }
      }
      if ( v21 )
        RegCloseKey(v21);
      if ( v20 )
        RegCloseKey(v20);
      if ( v22 )
        RegCloseKey(v22);
    }
  }
  return v4;
}
