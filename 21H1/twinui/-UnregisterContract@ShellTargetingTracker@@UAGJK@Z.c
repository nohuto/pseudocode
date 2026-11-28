/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UAGJK@Z @ 0x1009E2B0
 * Callers:
 *     ?UnregisterContract@LauncherContract@@AAEJXZ @ 0x1009E270 (-UnregisterContract@LauncherContract@@AAEJXZ.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x1009E38E (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CT.c)
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ @ 0x1009F7DF (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z @ 0x100C5F85 (-UpdateTarget@ShellTargetingTracker@@AAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall ShellTargetingTracker::UnregisterContract(ShellTargetingTracker *this, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int v4; // edi
  int v5; // eax
  unsigned int v6; // edi
  unsigned int v7; // eax
  int v9; // [esp-4h] [ebp-1Ch]
  unsigned int v10; // [esp+Ch] [ebp-Ch]
  unsigned int v11; // [esp+10h] [ebp-8h] BYREF
  unsigned int v12; // [esp+14h] [ebp-4h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)this + 19);
  v2 = *((_DWORD *)this + 22);
  v3 = 0;
  v4 = 0;
  v11 = 0;
  v10 = v2;
  v12 = 0;
  if ( v2 )
  {
    do
    {
      if ( v3 )
        break;
      v9 = *(_DWORD *)(*((_DWORD *)this + 21) + 4 * v4);
      v5 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 20))(*(_DWORD *)(*(_DWORD *)v9 + 20), v9);
      v6 = v12;
      if ( v5 == a2 )
      {
        v7 = *(_DWORD *)(*((_DWORD *)this + 21) + 4 * v12);
        v11 = v7;
        if ( v7 )
        {
          v12 = v7;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v12);
          v12 = 0;
          v3 = v11;
          Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&v12);
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<IContractRegistrationInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>>::RemoveAt(v6);
      }
      v4 = v6 + 1;
      v12 = v4;
    }
    while ( v4 < v10 );
    v11 = v3;
  }
  if ( ((*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 16))(*(_DWORD *)(*(_DWORD *)v3 + 16), v3) & 1) != 0
    && (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3) == *((_DWORD *)this + 26) )
  {
    ShellTargetingTracker::UpdateTarget((char *)this - 56, 0, *((_DWORD *)this + 25));
  }
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&v11);
  if ( this != (ShellTargetingTracker *)-76 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 19);
  return 0;
}
