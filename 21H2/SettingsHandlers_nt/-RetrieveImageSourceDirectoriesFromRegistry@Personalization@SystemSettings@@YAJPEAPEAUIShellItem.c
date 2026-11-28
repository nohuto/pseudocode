/*
 * XREFs of ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x18012B800
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1800F8198 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x18004C65C (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180056114 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1801009D8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     InitPropVariantFromStringEx @ 0x180129C84 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry(
        SystemSettings::Personalization *this,
        struct IShellItemArray **a2)
{
  SystemSettings::Personalization *v2; // r15
  signed int inited; // ebx
  _BYTE *v4; // rsi
  unsigned __int64 v5; // rdi
  unsigned int v6; // r14d
  __int64 v7; // r9
  __int64 v8; // rdx
  void *v9; // r8
  void *v10; // rcx
  void *v11; // r8
  ITEMIDLIST *v12; // rax
  void *v13; // r8
  LPITEMIDLIST v14; // rcx
  LPITEMIDLIST v15; // rcx
  LPVOID v16; // r14
  __int64 v17; // r12
  unsigned __int64 v18; // rax
  LPCITEMIDLIST *v19; // r15
  unsigned __int64 v20; // rax
  _DWORD *v21; // r13
  _DWORD *v22; // rcx
  LPCITEMIDLIST *v23; // rdx
  const ITEMIDLIST *v24; // rax
  unsigned int v25; // r14d
  __int64 v26; // rax
  void **ppv; // [rsp+28h] [rbp-E0h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-D0h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  void *v32; // [rsp+50h] [rbp-B8h] BYREF
  SystemSettings::Personalization *v33; // [rsp+58h] [rbp-B0h]
  _BYTE *v34; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v35; // [rsp+68h] [rbp-A0h]
  __int64 v36; // [rsp+70h] [rbp-98h]
  __int64 v37; // [rsp+78h] [rbp-90h]
  LPCITEMIDLIST ppidlLast; // [rsp+80h] [rbp-88h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp-80h] BYREF
  wchar_t Buffer[264]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v41[264]; // [rsp+2B8h] [rbp+1B0h] BYREF

  v2 = this;
  v33 = this;
  inited = StringCchCopyW(
             (char *)v41,
             260LL,
             (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers");
  v4 = 0LL;
  v34 = 0LL;
  v5 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v6 = 1;
  if ( inited >= 0 )
  {
    do
    {
      if ( v6 > 0xA )
        break;
      LODWORD(ppv) = v6;
      inited = StringCchPrintfW(Buffer, 260LL, L"%s%u", L"SlideshowDirectoryPath", ppv);
      if ( inited >= 0
        && (int)SHRegAllocData(HKEY_CURRENT_USER, (const WCHAR *)v41, (const WCHAR *)Buffer, v7, &pv) >= 0 )
      {
        inited = InitPropVariantFromStringEx(pv, v8, (__int64)&pvar);
        if ( inited >= 0 )
        {
          pidl = 0LL;
          inited = ILLoadFromStreamEx(pvar.pStream, &pidl);
          if ( inited >= 0 )
          {
            v32 = 0LL;
            if ( SHBindToFolderIDListParentEx(
                   0LL,
                   pidl,
                   0LL,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   &v32,
                   &ppidlLast) < 0
              || (LODWORD(ppidl) = 0x1000000,
                  (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, LPITEMIDLIST *))(*(_QWORD *)v32 + 72LL))(
                    v32,
                    1LL,
                    &ppidlLast,
                    &ppidl) < 0)
              || (int)CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
                        (__int64)&v34,
                        &pidl,
                        v9) < 0 )
            {
              ILFree(pidl);
            }
            v10 = v32;
            if ( v32 )
            {
              v32 = 0LL;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
            }
          }
          PropVariantClear(&pvar);
        }
        CoTaskMemFree(pv);
      }
      ++v6;
    }
    while ( inited >= 0 );
    if ( inited >= 0 )
    {
      inited = 0;
      if ( (int)SHRegGetBOOL(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  (const WCHAR *)L"SlideshowIncludeCameraRoll",
                  (int *)&ppidl) >= 0 )
      {
        if ( (_DWORD)ppidl )
        {
          ppidl = 0LL;
          if ( SHGetKnownFolderIDList(&FOLDERID_CameraRoll, 0, 0LL, &ppidl) >= 0 )
          {
            inited = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
                       (__int64)&v34,
                       &ppidl,
                       v11);
            v12 = ppidl;
            if ( inited >= 0 )
              v12 = 0LL;
            ppidl = v12;
          }
          pidl = 0LL;
          if ( SHGetKnownFolderIDList(&FOLDERID_SkyDriveCameraRoll, 0x1000u, 0LL, &pidl) < 0 )
          {
            v14 = pidl;
          }
          else
          {
            inited = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
                       (__int64)&v34,
                       &pidl,
                       v13);
            v14 = pidl;
            if ( inited >= 0 )
              v14 = 0LL;
          }
          pidl = 0LL;
          CoTaskMemFree(v14);
          v15 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v15);
        }
      }
    }
    v4 = v34;
    v5 = v35;
  }
  v16 = 0LL;
  if ( inited >= 0 )
  {
    inited = 0;
    if ( (_DWORD)v5 )
    {
      v17 = (unsigned int)v5;
      v18 = 8LL * (unsigned int)v5;
      if ( !is_mul_ok((unsigned int)v5, 8uLL) )
        v18 = -1LL;
      v19 = (LPCITEMIDLIST *)operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
      inited = v19 == 0LL ? 0x8007000E : 0;
      if ( v19 )
      {
        v20 = 12LL * (unsigned int)v5;
        if ( !is_mul_ok((unsigned int)v5, 0xCuLL) )
          v20 = -1LL;
        v21 = operator new[](v20, (const struct std::nothrow_t *)&std::nothrow);
        inited = v21 == 0LL ? 0x8007000E : 0;
        if ( v21 )
        {
          v22 = v21;
          v23 = v19;
          do
          {
            v24 = *(LPCITEMIDLIST *)((char *)v23 + v4 - (_BYTE *)v19);
            *v23 = v24;
            *(_QWORD *)v22 = v24;
            v22[2] = 1;
            ++v23;
            v22 += 3;
            --v17;
          }
          while ( v17 );
          pv = 0LL;
          inited = SHCreateShellItemArrayFromIDLists(v5, v19, (IShellItemArray **)&pv);
          if ( inited >= 0 )
            v16 = pv;
          operator delete(v21);
        }
        operator delete(v19);
      }
      v2 = v33;
    }
  }
  *(_QWORD *)v2 = v16;
  v25 = 0;
  if ( v5 )
  {
    v26 = 0LL;
    do
    {
      ILFree(*(LPITEMIDLIST *)&v4[8 * v26]);
      v26 = ++v25;
    }
    while ( v25 < v5 );
  }
  if ( v4 )
    CoTaskMemFree(v4);
  return (unsigned int)inited;
}
