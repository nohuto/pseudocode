/*
 * XREFs of ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x1801E4B00
 * Callers:
 *     ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z @ 0x1801E4C94 (--_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18001A978 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18012D638 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??$s_EnumAdaptor@V_lambda_a26d87c5bec86ab17bade1aa63613316_@@@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a26d87c5bec86ab17bade1aa63613316_@@AEBQEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1801E4ADC (--$s_EnumAdaptor@V_lambda_a26d87c5bec86ab17bade1aa63613316_@@@-$CSimpleHashTable@PEBGW4PERSISTED.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801E4CD4 (-RemoveAll@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStri.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall DataPersistence::CDataPersistence::~CDataPersistence(DataPersistence::CDataPersistence *this)
{
  char *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rdx
  HKEY v7; // rcx
  HKEY v8; // rcx
  HKEY v9; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = (char *)this + 208;
  v11 = &v10;
  v3 = 1LL;
  if ( *((_QWORD *)this + 28) )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *((_DWORD *)v2 + 1) )
        break;
      v5 = *((_QWORD *)v2 + 2);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v3 = (unsigned int)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a26d87c5bec86ab17bade1aa63613316_>(
                             (__int64)&v11,
                             (LPVOID *)(v5 + 8 + 24 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (_DWORD)v3 );
  }
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    v2,
    v3);
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    v2,
    v6);
  v7 = (HKEY)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v7 )
    RegCloseKey(v7);
  v8 = (HKEY)*((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v8 )
    RegCloseKey(v8);
  v9 = (HKEY)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0LL;
  if ( v9 )
    RegCloseKey(v9);
  *((_DWORD *)this + 41) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((DataPersistence::CDataPersistence *)((char *)this + 72));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((DataPersistence::CDataPersistence *)((char *)this + 32));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
