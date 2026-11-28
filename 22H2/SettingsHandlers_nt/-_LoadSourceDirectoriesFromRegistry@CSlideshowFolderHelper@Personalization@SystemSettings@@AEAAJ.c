/*
 * XREFs of ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18012D398
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x18012BE8C (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x18004C65C (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800FFBF8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z @ 0x18012BADC (-g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_LoadSourceDirectoriesFromRegistry(
        __int64 a1,
        __int64 a2)
{
  signed int v3; // ebx
  const WCHAR *v4; // rdx
  unsigned int v6; // esi
  __int64 v7; // r9
  int v8; // eax
  struct _ITEMIDLIST **v9; // r8
  HKEY v10; // rax
  void *v11; // r8
  ITEMIDLIST *v12; // rcx
  HKEY v13; // rdi
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0;
  v4 = (const WCHAR *)(a1 + 536);
  if ( *(_QWORD *)(a1 + 560) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, v4, 0, 1u, hKey) )
  {
    v6 = 1;
    do
    {
      if ( v6 > *(_DWORD *)(a1 + 760) )
        break;
      v3 = StringCchPrintfW(Buffer, 260LL, L"%s%u");
      if ( v3 >= 0 )
      {
        v8 = SHRegAllocData(hKey[0], 0LL, (const WCHAR *)Buffer, v7, &pv);
        if ( (v8 & 0x1FFF0000) == 0x70000 )
          v8 = (unsigned __int16)v8;
        if ( v8 )
        {
          if ( v8 != 2 )
          {
            v3 = (unsigned __int16)v8 | 0x80070000;
            if ( v8 <= 0 )
              v3 = v8;
          }
        }
        else
        {
          pidl = 0LL;
          v3 = SystemSettings::Personalization::g_ConvertStringToPIDL(
                 (SystemSettings::Personalization *)pv,
                 (unsigned __int16 *)&pidl,
                 v9);
          if ( v3 >= 0 )
          {
            v10 = (HKEY)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
            v12 = pidl;
            v13 = v10;
            hKey[1] = v10;
            if ( v10 )
            {
              *(_DWORD *)v10 = v6;
              *((_QWORD *)v10 + 1) = v12;
            }
            else
            {
              v13 = 0LL;
            }
            pidl = (LPITEMIDLIST)v13;
            v3 = v13 == 0LL ? 0x8007000E : 0;
            if ( v13 )
            {
              v3 = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
                     a2,
                     &pidl,
                     v11);
              if ( v3 < 0 )
              {
                ILFree(*((LPITEMIDLIST *)v13 + 1));
                operator delete(v13);
              }
            }
            else
            {
              ILFree(v12);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      ++v6;
    }
    while ( v3 >= 0 );
    RegCloseKey(hKey[0]);
  }
  return (unsigned int)v3;
}
