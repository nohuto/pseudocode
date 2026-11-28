/*
 * XREFs of ?_GetFoldersForKey@@YGJPBG0PAPAPAGPAK@Z @ 0x69CED0F1
 * Callers:
 *     ?_GetSharingPreferencesForKey@@YGJPBG_NPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x69CED2E5 (-_GetSharingPreferencesForKey@@YGJPBG_NPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARING.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetFoldersForKey@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        LPVOID *a3,
        unsigned __int16 *a4,
        unsigned __int16 ***a5,
        unsigned int *a6)
{
  int String; // esi
  LSTATUS v7; // eax
  bool v8; // sf
  LSTATUS v9; // eax
  bool v10; // sf
  DWORD v11; // edi
  int v12; // eax
  va_list v13; // edi
  unsigned int v14; // ebx
  unsigned int v15; // kr00_4
  LPVOID *v16; // ebx
  unsigned __int16 *v17; // eax
  unsigned int v19; // [esp+0h] [ebp-458h]
  unsigned __int16 *v20; // [esp+0h] [ebp-458h]
  void **v21; // [esp+4h] [ebp-454h]
  unsigned int v22; // [esp+4h] [ebp-454h]
  void *v23; // [esp+Ch] [ebp-44Ch] BYREF
  unsigned __int16 *v24; // [esp+10h] [ebp-448h]
  LPVOID *v25; // [esp+14h] [ebp-444h]
  HKEY phkResult; // [esp+18h] [ebp-440h] BYREF
  DWORD cValues; // [esp+1Ch] [ebp-43Ch] BYREF
  WCHAR SubKey[260]; // [esp+20h] [ebp-438h] BYREF
  WCHAR pvData[260]; // [esp+228h] [ebp-230h] BYREF
  HKEY__ Value; // [esp+430h] [ebp-28h] BYREF

  v24 = a4;
  *a3 = 0;
  *(_DWORD *)a4 = 0;
  v25 = a3;
  String = StringCchPrintfW(0, SubKey, 260, L"%s\\%s", a2, a1);
  if ( String >= 0 )
  {
    v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &phkResult);
    String = v7;
    v8 = v7 < 0;
    if ( v7 > 0 )
    {
      String = (unsigned __int16)v7 | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
    {
      v9 = RegQueryInfoKeyW(phkResult, 0, 0, 0, 0, 0, 0, &cValues, 0, 0, 0, 0);
      String = v9;
      v10 = v9 < 0;
      if ( v9 > 0 )
      {
        String = (unsigned __int16)v9 | 0x80070000;
        v10 = 1;
      }
      if ( !v10 )
      {
        v11 = cValues;
        if ( cValues )
        {
          *a3 = 0;
          String = ULongLongToULong(4LL * v11, (unsigned int *)&v23);
          if ( String >= 0 )
          {
            v12 = CTCoAllocPolicy::Alloc(
                    (IMalloc *)1,
                    String,
                    __PAIR64__((unsigned int)a3, (unsigned int)v23),
                    v19,
                    v21);
            v13 = (va_list)cValues;
            String = v12;
            if ( v12 >= 0 )
            {
              *(_DWORD *)v24 = cValues;
              v14 = 0;
              while ( v14 < (unsigned int)v13 )
              {
                String = StringCchPrintfW(v13, (unsigned __int16 *)&Value, 17, L"%s%u", L"Folder", v14);
                if ( String >= 0 )
                {
                  String = SHRegGetStringEx(0, phkResult, (const WCHAR *)&Value, 2u, pvData, 0x104u, v20, v22);
                  if ( String >= 0 )
                  {
                    v15 = wcslen(pvData);
                    String = _AllocStringWorker<CTCoAllocPolicy>(pvData, v15, v15, (char **)*v25 + v14);
                  }
                }
                ++v14;
                if ( String < 0 )
                  break;
                v13 = (va_list)cValues;
              }
              String = String != -2147024637 ? String : 0;
              if ( String < 0 )
              {
                v16 = v25;
                CoTaskMemFree(*v25);
                v17 = v24;
                *v16 = 0;
                *(_DWORD *)v17 = 0;
              }
            }
          }
        }
      }
      RegCloseKey(phkResult);
    }
  }
  return String;
}
