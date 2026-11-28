/*
 * XREFs of ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x18005F8B0
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18005EC80 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18005F4C4 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x18004C65C (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x18005C1A8 (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x18005CA10 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
        RTL_SRWLOCK *this,
        struct ITheme *a2,
        char a3)
{
  signed int Instance; // ebp
  SystemSettings::DataModel::CHighContrastTheme *v7; // rbx
  RTL_SRWLOCK *v8; // rdi
  __int64 *v9; // rax
  void *v10; // r8
  __int64 *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  SystemSettings::DataModel::CHighContrastTheme *v16; // [rsp+68h] [rbp+20h] BYREF

  v16 = 0LL;
  Instance = SystemSettings::DataModel::CHighContrastTheme::CreateInstance(a2, (unsigned __int16 ***)&v16);
  v7 = v16;
  if ( Instance >= 0 )
  {
    if ( a3 )
      Instance = SystemSettings::DataModel::CHighContrastTheme::LoadTheme((RTL_SRWLOCK *)v16, a2);
    if ( Instance >= 0 )
    {
      v8 = this + 37;
      AcquireSRWLockExclusive(this + 37);
      v15[1] = this + 37;
      v9 = (__int64 *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v9;
      v15[0] = v9;
      if ( v9 )
      {
        *v9 = (__int64)a2;
        if ( a2 )
          (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)a2 + 8LL))(a2);
        v11[1] = (__int64)v7;
        if ( v7 )
          (*(void (__fastcall **)(SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        v11 = 0LL;
      }
      v15[0] = v11;
      Instance = v11 == 0LL ? 0x8007000E : 0;
      if ( v11 )
      {
        Instance = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
                     (__int64)&this[28],
                     v15,
                     v10);
        if ( Instance < 0 )
        {
          v12 = v11[1];
          if ( v12 )
          {
            v11[1] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          v13 = *v11;
          if ( *v11 )
          {
            *v11 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          operator delete(v11);
        }
      }
      if ( this != (RTL_SRWLOCK *)-296LL )
      {
        ReleaseSRWLockExclusive(this + 37);
        v8 = 0LL;
      }
      if ( v8 )
        ReleaseSRWLockExclusive(v8);
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)Instance;
}
