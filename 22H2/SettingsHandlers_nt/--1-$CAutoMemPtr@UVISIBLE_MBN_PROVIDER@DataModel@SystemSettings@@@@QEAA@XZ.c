/*
 * XREFs of ??1?$CAutoMemPtr@UVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@@QEAA@XZ @ 0x18009B4F0
 * Callers:
 *     _SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList_::_1_::dtor$1 @ 0x180233D6F (_SystemSettings--DataModel--CNetworkSelectionSetting--_BuildNetworkList_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CAutoMemPtr<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER>::~CAutoMemPtr<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER>(
        __int64 *a1)
{
  __int64 v1; // rbx
  void *v2; // rcx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(void **)(v1 + 24);
    if ( v2 )
    {
      CoTaskMemFree(v2);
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
