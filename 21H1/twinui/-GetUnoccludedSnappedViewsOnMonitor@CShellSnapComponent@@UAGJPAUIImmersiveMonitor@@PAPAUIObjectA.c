/*
 * XREFs of ?GetUnoccludedSnappedViewsOnMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAPAUIObjectArray@@@Z @ 0x103860E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ?CSnappedWindowModel_CreateInstance@@YGJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@ABU_GUID@@PAPAX@Z @ 0x1038D1FF (-CSnappedWindowModel_CreateInstance@@YGJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUI.c)
 */

void *__stdcall CShellSnapComponent::GetUnoccludedSnappedViewsOnMonitor(
        CShellSnapComponent *this,
        struct IImmersiveMonitor *a2,
        struct IObjectArray **a3)
{
  void *v3; // eax
  void *v4; // esi
  void *v5; // eax
  int v6; // edx
  int *v7; // edi
  int *v8; // ebx
  int v9; // esi
  void *v10; // eax
  const struct _GUID *v12; // [esp+1Ch] [ebp-30h]
  unsigned int v13; // [esp+1Ch] [ebp-30h]
  void **v14; // [esp+20h] [ebp-2Ch]
  const char *v15; // [esp+20h] [ebp-2Ch]
  int v16; // [esp+24h] [ebp-28h]
  int v17; // [esp+2Ch] [ebp-20h] BYREF
  int v18; // [esp+30h] [ebp-1Ch] BYREF
  int v19; // [esp+34h] [ebp-18h] BYREF
  int v20; // [esp+38h] [ebp-14h] BYREF
  int *v21; // [esp+3Ch] [ebp-10h] BYREF
  int v22; // [esp+40h] [ebp-Ch]
  int v23; // [esp+44h] [ebp-8h]
  int v24; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  *a3 = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v17);
  v3 = (void *)CEnumerableObjectCollection::CreateInstance(&v17, v12, v14);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v18 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    v5 = (void *)CSnappedWindowModel_CreateInstance(0, *((_DWORD *)this + 6), *((_DWORD *)this + 5), 1, &v18, &v18);
    v4 = v5;
    if ( (int)v5 >= 0 )
    {
      v21 = 0;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int, struct IImmersiveMonitor *, int, int **))(*(_DWORD *)v18 + 12))(
                     *(_DWORD *)(*(_DWORD *)v18 + 12),
                     v18,
                     a2,
                     1,
                     &v21);
      if ( (int)v4 >= 0 )
      {
        v7 = v21;
        v8 = &v21[v22];
        while ( v7 != v8 )
        {
          v20 = *v7;
          v9 = v20;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v20);
          (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v9 + 56))(*(_DWORD *)(*(_DWORD *)v9 + 56), v9, &v19);
          v10 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v17 + 20))(
                          *(_DWORD *)(*(_DWORD *)v17 + 20),
                          v17,
                          v19);
          v4 = v10;
          if ( (int)v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              465,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              v10,
              v13,
              v15,
              v16);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
            goto LABEL_16;
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
          ++v7;
        }
        v4 = (void *)(**(int (__thiscall ***)(_DWORD, int, GUID *, struct IObjectArray **))v17)(
                       **(_DWORD **)v17,
                       v17,
                       &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                       a3);
        if ( (int)v4 < 0 )
        {
          v6 = 468;
          goto LABEL_13;
        }
        v4 = 0;
      }
      else
      {
        v6 = 460;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          v6,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          v4,
          v13,
          v15,
          v16);
      }
LABEL_16:
      CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll((void **)&v21);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        457,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        v5,
        v13,
        v15,
        v16);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      449,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v3,
      v13,
      v15,
      v16);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v17);
  return v4;
}
