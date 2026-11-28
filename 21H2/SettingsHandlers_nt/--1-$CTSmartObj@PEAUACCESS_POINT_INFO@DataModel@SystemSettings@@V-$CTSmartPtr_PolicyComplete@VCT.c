/*
 * XREFs of ??1?$CTSmartObj@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAA@XZ @ 0x18009C344
 * Callers:
 *     ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x180099C5C (-_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009A0EC (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??1?$CAutoMemPtr@UACCESS_POINT_INFO@DataModel@SystemSettings@@@@QEAA@XZ @ 0x18009A9F0 (--1-$CAutoMemPtr@UACCESS_POINT_INFO@DataModel@SystemSettings@@@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CTSmartObj<SystemSettings::DataModel::ACCESS_POINT_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::~CTSmartObj<SystemSettings::DataModel::ACCESS_POINT_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>(
        __int64 *a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(void **)(v1 + 72);
    if ( v2 )
    {
      CoTaskMemFree(v2);
      *(_QWORD *)(v1 + 72) = 0LL;
    }
    *(_QWORD *)(v1 + 80) = 0LL;
    *(_QWORD *)(v1 + 88) = 0LL;
    v3 = *(void **)(v1 + 48);
    if ( v3 )
    {
      CoTaskMemFree(v3);
      *(_QWORD *)(v1 + 48) = 0LL;
    }
    *(_QWORD *)(v1 + 56) = 0LL;
    *(_QWORD *)(v1 + 64) = 0LL;
    v4 = *(void **)(v1 + 24);
    if ( v4 )
    {
      CoTaskMemFree(v4);
      *(_QWORD *)(v1 + 24) = 0LL;
    }
    *(_QWORD *)(v1 + 32) = 0LL;
    *(_QWORD *)(v1 + 40) = 0LL;
    if ( *(_QWORD *)v1 )
    {
      CoTaskMemFree(*(LPVOID *)v1);
      *(_QWORD *)v1 = 0LL;
    }
    *(_QWORD *)(v1 + 8) = 0LL;
    *(_QWORD *)(v1 + 16) = 0LL;
    operator delete((void *)v1);
  }
}
