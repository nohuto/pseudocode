/*
 * XREFs of ?_ReadClassesOfCategory@@YGJABU_GUID@@PAPAU_DSA@@PBG@Z @ 0x69AD57DC
 * Callers:
 *     _SHReadImplementingClassesOfCategory@8 @ 0x69AD5CC5 (_SHReadImplementingClassesOfCategory@8.c)
 *     _SHReadRequiringClassesOfCategory@8 @ 0x69AD5CEA (_SHReadRequiringClassesOfCategory@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?_DSAFromComCatCache@@YGJPBEKPAPAU_DSA@@@Z @ 0x69AD568F (-_DSAFromComCatCache@@YGJPBEKPAPAU_DSA@@@Z.c)
 *     ?_MakeComCatCacheKey@@YGJABU_GUID@@PAGK@Z @ 0x69AD5786 (-_MakeComCatCacheKey@@YGJABU_GUID@@PAGK@Z.c)
 */

int __userpurge _ReadClassesOfCategory@<eax>(
        unsigned __int8 *a1@<edx>,
        const struct _GUID *a2@<ecx>,
        va_list a3@<edi>,
        LPCWSTR lpValueName,
        struct _DSA **a5,
        const unsigned __int16 *a6)
{
  int ComCatCacheKey; // esi
  LSTATUS v7; // eax
  bool v8; // sf
  LSTATUS v9; // eax
  bool v10; // sf
  HANDLE ProcessHeap; // eax
  BYTE *v12; // eax
  BYTE *v13; // edi
  LSTATUS v14; // eax
  bool v15; // sf
  HANDLE v16; // eax
  void *v18; // ecx
  SIZE_T v19; // [esp-8h] [ebp-238h]
  unsigned int v20; // [esp-4h] [ebp-234h]
  unsigned __int16 *v21; // [esp+0h] [ebp-230h]
  struct _DSA **v22; // [esp+0h] [ebp-230h]
  unsigned int v23; // [esp+4h] [ebp-22Ch]
  _BYTE v24[12]; // [esp+8h] [ebp-228h] BYREF
  unsigned __int8 *v25; // [esp+14h] [ebp-21Ch]
  HKEY phkResult; // [esp+18h] [ebp-218h] BYREF
  DWORD cbData; // [esp+1Ch] [ebp-214h] BYREF
  DWORD Type; // [esp+20h] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+24h] [ebp-20Ch] BYREF

  v25 = a1;
  ComCatCacheKey = _MakeComCatCacheKey(SubKey, (int)a2, a3, a2, v21, v23);
  if ( ComCatCacheKey >= 0 )
  {
    HIDWORD(v19) = a3;
    phkResult = 0;
    v7 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &phkResult);
    ComCatCacheKey = v7;
    v8 = v7 < 0;
    if ( v7 > 0 )
    {
      ComCatCacheKey = (unsigned __int16)v7 | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
    {
      cbData = 0;
      v9 = RegQueryValueExW(phkResult, lpValueName, 0, &Type, 0, &cbData);
      ComCatCacheKey = v9;
      v10 = v9 < 0;
      if ( v9 > 0 )
      {
        ComCatCacheKey = (unsigned __int16)v9 | 0x80070000;
        v10 = 1;
      }
      if ( !v10 )
      {
        LODWORD(v19) = cbData;
        ProcessHeap = GetProcessHeap();
        v12 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v19);
        v13 = v12;
        if ( !v12 )
        {
          std::bad_alloc::bad_alloc((std::bad_alloc *)v24);
          _CxxThrowException(v18, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
        }
        v14 = RegQueryValueExW(phkResult, lpValueName, 0, &Type, v12, &cbData);
        ComCatCacheKey = v14;
        v15 = v14 < 0;
        if ( v14 > 0 )
        {
          ComCatCacheKey = (unsigned __int16)v14 | 0x80070000;
          v15 = 1;
        }
        if ( !v15 )
        {
          if ( Type == 3 )
            ComCatCacheKey = _DSAFromComCatCache(cbData, v13, v25, v20, v22);
          else
            ComCatCacheKey = -2147467260;
        }
        v16 = GetProcessHeap();
        HeapFree(v16, 0, v13);
      }
      RegCloseKey(phkResult);
    }
  }
  return ComCatCacheKey;
}
