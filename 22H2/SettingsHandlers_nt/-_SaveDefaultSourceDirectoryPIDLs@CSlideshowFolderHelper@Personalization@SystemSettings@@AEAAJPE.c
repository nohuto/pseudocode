/*
 * XREFs of ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18012D9D0
 * Callers:
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18012D59C (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x18004C65C (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?g_ConvertPIDLToString@Personalization@SystemSettings@@YAJPEFBU_ITEMIDLIST@@PEAPEAG@Z @ 0x18012BA18 (-g_ConvertPIDLToString@Personalization@SystemSettings@@YAJPEFBU_ITEMIDLIST@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs(
        __int64 a1,
        HKEY a2,
        LPCITEMIDLIST *a3,
        int a4,
        __int64 a5)
{
  unsigned __int16 **v8; // r8
  signed int v9; // edi
  BYTE *lpData; // rbx
  unsigned __int64 v11; // rax
  LSTATUS v12; // eax
  LPITEMIDLIST *v13; // rsi
  void *v14; // r8
  LPCITEMIDLIST v15; // rax
  BYTE *v17; // [rsp+30h] [rbp-278h] BYREF
  LPITEMIDLIST *v18; // [rsp+38h] [rbp-270h] BYREF
  WCHAR ValueName[264]; // [rsp+40h] [rbp-268h] BYREF

  v17 = 0LL;
  CoTaskMemFree(0LL);
  v9 = SystemSettings::Personalization::g_ConvertPIDLToString(*a3, (const struct _ITEMIDLIST *)&v17, v8);
  lpData = v17;
  if ( v9 >= 0 )
  {
    v9 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u");
    if ( v9 >= 0 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)&lpData[2 * v11] );
      if ( v11 >= 0x7FFFFFFF )
        v12 = 534;
      else
        v12 = RegSetValueExW(a2, ValueName, 0, 1u, lpData, 2 * v11 + 2);
      v9 = (unsigned __int16)v12 | 0x80070000;
      if ( v12 <= 0 )
        v9 = v12;
      if ( v9 >= 0 )
      {
        v13 = (LPITEMIDLIST *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        v18 = v13;
        if ( v13 )
        {
          v15 = *a3;
          *(_DWORD *)v13 = a4;
          v13[1] = (LPITEMIDLIST)v15;
        }
        else
        {
          v13 = 0LL;
        }
        v18 = v13;
        v9 = v13 == 0LL ? 0x8007000E : 0;
        if ( v13 )
        {
          *a3 = 0LL;
          v9 = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
                 a5,
                 &v18,
                 v14);
          if ( v9 < 0 )
          {
            ILFree(v13[1]);
            operator delete(v13);
          }
        }
      }
    }
  }
  CoTaskMemFree((LPVOID)*a3);
  *a3 = 0LL;
  CoTaskMemFree(lpData);
  return (unsigned int)v9;
}
