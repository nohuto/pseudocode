/*
 * XREFs of ?_WriteClassesOfCategory@@YGJABU_GUID@@H@Z @ 0x69AD59C3
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UAGJKPAU_GUID@@PAK@Z @ 0x69AD5460 (-Next@CSHEnumClassesOfCategories@@UAGJKPAU_GUID@@PAK@Z.c)
 *     ?_BuildCacheIfNecessary@@YGJABU_GUID@@H@Z @ 0x69AD55B6 (-_BuildCacheIfNecessary@@YGJABU_GUID@@H@Z.c)
 *     ?_WriteClassesOfCategories@@YGJKPBU_GUID@@K0H@Z @ 0x69AD5948 (-_WriteClassesOfCategories@@YGJKPBU_GUID@@K0H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ComCatCacheFromDSA@@YGJPAU_DSA@@PAPAEPAK@Z @ 0x69AD55E0 (-_ComCatCacheFromDSA@@YGJPAU_DSA@@PAPAEPAK@Z.c)
 *     ?_EnumerateGuids@@YGJPAUIEnumGUID@@PAPAU_DSA@@@Z @ 0x69AD5707 (-_EnumerateGuids@@YGJPAUIEnumGUID@@PAPAU_DSA@@@Z.c)
 *     ?_MakeComCatCacheKey@@YGJABU_GUID@@PAGK@Z @ 0x69AD5786 (-_MakeComCatCacheKey@@YGJABU_GUID@@PAGK@Z.c)
 */

va_list __usercall _WriteClassesOfCategory@<eax>(int a1@<edx>, HKEY a2@<ecx>, int a3@<esi>)
{
  va_list v4; // edi
  const struct _GUID *v5; // ecx
  int ComCatCacheKey; // eax
  struct _DSA *v7; // ebx
  LSTATUS v8; // eax
  bool v9; // sf
  const WCHAR *v10; // eax
  BYTE *v11; // esi
  HANDLE ProcessHeap; // eax
  unsigned __int16 *v14; // [esp+0h] [ebp-230h]
  unsigned __int8 **v15; // [esp+0h] [ebp-230h]
  unsigned int v16; // [esp+4h] [ebp-22Ch]
  unsigned int *v17; // [esp+4h] [ebp-22Ch]
  BYTE *lpData; // [esp+8h] [ebp-228h] BYREF
  int v19; // [esp+Ch] [ebp-224h]
  DWORD cbData; // [esp+10h] [ebp-220h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-21Ch] BYREF
  void *v22; // [esp+18h] [ebp-218h] BYREF
  HKEY phkResult; // [esp+1Ch] [ebp-214h] BYREF
  DWORD dwDisposition; // [esp+20h] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+24h] [ebp-20Ch] BYREF

  phkResult = a2;
  v19 = a1;
  v4 = (va_list)CoCreateInstance(
                  &CLSID_StdComponentCategoriesMgr,
                  0,
                  1u,
                  &_GUID_0002e013_0000_0000_c000_000000000046,
                  &ppv);
  if ( (int)v4 >= 0 )
  {
    v4 = (va_list)(*(int (__thiscall **)(_DWORD, LPVOID, bool, HKEY, bool, HKEY, void **, int))(*(_DWORD *)ppv + 20))(
                    *(_DWORD *)(*(_DWORD *)ppv + 20),
                    ppv,
                    a1 != 0,
                    a1 != 0 ? phkResult : 0,
                    a1 == 0,
                    a1 == 0 ? phkResult : 0,
                    &v22,
                    a3);
    if ( (int)v4 >= 0 )
    {
      cbData = 0;
      v4 = (va_list)_EnumerateGuids((int)v22, (struct _DSA **)&cbData);
      if ( (int)v4 >= 0 )
      {
        ComCatCacheKey = _MakeComCatCacheKey(SubKey, (int)phkResult, v4, v5, v14, v16);
        v7 = (struct _DSA *)cbData;
        v4 = (va_list)ComCatCacheKey;
        if ( ComCatCacheKey >= 0 )
        {
          phkResult = 0;
          v8 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0, 0, 0x20006u, 0, &phkResult, &dwDisposition);
          v4 = (va_list)v8;
          v9 = v8 < 0;
          if ( v8 > 0 )
          {
            v4 = (va_list)((unsigned __int16)v8 | 0x80070000);
            v9 = 1;
          }
          if ( !v9 )
          {
            v4 = (va_list)_ComCatCacheFromDSA(&lpData, v7, (struct _DSA *)&cbData, v15, v17);
            if ( (int)v4 >= 0 )
            {
              v10 = L"Implementing";
              if ( !v19 )
                v10 = L"Requiring";
              v11 = lpData;
              v4 = (va_list)RegSetValueExW(phkResult, v10, 0, 3u, lpData, cbData);
              if ( v11 )
              {
                ProcessHeap = GetProcessHeap();
                HeapFree(ProcessHeap, 0, v11);
              }
            }
            RegCloseKey(phkResult);
          }
        }
        if ( v7 )
          DSA_Destroy(v7);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
