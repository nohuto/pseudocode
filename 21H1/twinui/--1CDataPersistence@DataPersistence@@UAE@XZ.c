/*
 * XREFs of ??1CDataPersistence@DataPersistence@@UAE@XZ @ 0x10229637
 * Callers:
 *     ??_ECDataPersistence@DataPersistence@@UAEPAXI@Z @ 0x10229767 (--_ECDataPersistence@DataPersistence@@UAEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ??$s_EnumAdaptor@V_lambda_aaf87de68676d464210c894e02a6e5c6_@@@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGHPBV_lambda_aaf87de68676d464210c894e02a6e5c6_@@ABQBGAAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x10229620 (--$s_EnumAdaptor@V_lambda_aaf87de68676d464210c894e02a6e5c6_@@@-$CSimpleHashTable@PBGW4PERSISTED_.c)
 *     ?RemoveAll@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x10229789 (-RemoveAll@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStrin.c)
 */

void __thiscall DataPersistence::CDataPersistence::~CDataPersistence(DataPersistence::CDataPersistence *this)
{
  int v2; // edx
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // ecx
  HKEY v6; // eax
  HKEY v7; // eax
  HKEY v8; // eax
  char *v9; // [esp+10h] [ebp-18h] BYREF
  int v10; // [esp+14h] [ebp-14h]
  char v11; // [esp+1Bh] [ebp-Dh] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v2 = 1;
  v9 = &v11;
  if ( *((_DWORD *)this + 30) )
  {
    v3 = 0;
    v4 = 0;
    v10 = 0;
    do
    {
      if ( v3 >= *((_DWORD *)this + 28) )
        break;
      v5 = v4 + *((_DWORD *)this + 30);
      if ( *(_DWORD *)v5 == 1 )
      {
        v2 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_aaf87de68676d464210c894e02a6e5c6_>(
               (int)&v9,
               (LPVOID *)(v5 + 4),
               v5 + 8);
        v4 = v10;
      }
      v4 += 12;
      ++v3;
      v10 = v4;
    }
    while ( v2 );
  }
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 108);
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 108);
  v6 = (HKEY)*((_DWORD *)this + 25);
  *((_DWORD *)this + 25) = 0;
  if ( v6 )
    RegCloseKey(v6);
  v7 = (HKEY)*((_DWORD *)this + 24);
  *((_DWORD *)this + 24) = 0;
  if ( v7 )
    RegCloseKey(v7);
  v8 = (HKEY)*((_DWORD *)this + 23);
  *((_DWORD *)this + 23) = 0;
  if ( v8 )
    RegCloseKey(v8);
  *((_DWORD *)this + 21) = -1073741823;
  v12 = 5;
  CImmersiveShellComponent::~CImmersiveShellComponent((DataPersistence::CDataPersistence *)((char *)this + 36));
  LOBYTE(v12) = 6;
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((DataPersistence::CDataPersistence *)((char *)this + 16));
  v12 = 7;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
}
