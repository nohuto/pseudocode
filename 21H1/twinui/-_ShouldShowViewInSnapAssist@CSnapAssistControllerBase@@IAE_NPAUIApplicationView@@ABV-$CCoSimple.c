/*
 * XREFs of ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IAE_NPAUIApplicationView@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@@Z @ 0x10388B35
 * Callers:
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@PAPAUIObjectCollection@@@Z @ 0x1038861E (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV-$CCoSimpleArray@V-$ComPtr@UISnapp.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z @ 0x101BC03A (-CanMaximizeView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z.c)
 *     ?CanResizeView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z @ 0x101BC05D (-CanResizeView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z.c)
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z @ 0x101BC129 (-HasRootSwitchableOwner@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z.c)
 *     ?IsViewShownInSwitchers@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z @ 0x101BC21A (-IsViewShownInSwitchers@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z.c)
 *     ??$FindEx@VCSnappedWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@QBEJABVCSnappedWindowFinder@@ABV?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@PAII@Z @ 0x103879DD (--$FindEx@VCSnappedWindowFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UISnappedWindow@@@WRL@Microsoft.c)
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IAE_NXZ @ 0x103889BD (-_IsTabletMode@CSnapAssistControllerBase@@IAE_NXZ.c)
 */

int __thiscall CSnapAssistControllerBase::_ShouldShowViewInSnapAssist(
        CSnapAssistControllerBase *this,
        void *a2,
        _DWORD *a3,
        int a4)
{
  char v4; // bl
  int v5; // esi
  void *v6; // eax
  int v7; // ecx
  void *v8; // eax
  int v9; // esi
  void *v10; // eax
  int v11; // esi
  int v12; // eax
  unsigned int v14; // [esp+0h] [ebp-2Ch]
  const char *v15; // [esp+4h] [ebp-28h]
  int v16; // [esp+8h] [ebp-24h]
  int v17; // [esp+Ch] [ebp-20h] BYREF
  int v18; // [esp+10h] [ebp-1Ch] BYREF
  CSnapAssistControllerBase *v19; // [esp+14h] [ebp-18h]
  int v20; // [esp+18h] [ebp-14h] BYREF
  int v21; // [esp+1Ch] [ebp-10h] BYREF
  void *v22; // [esp+20h] [ebp-Ch] BYREF
  int v23; // [esp+24h] [ebp-8h]
  int v24; // [esp+28h] [ebp-4h] BYREF
  void *retaddr; // [esp+30h] [ebp+4h]

  v19 = this;
  v4 = 0;
  v23 = 0;
  v18 = 0;
  v5 = *((_DWORD *)this + 10);
  v24 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 24))(
                 *(_DWORD *)(*(_DWORD *)v5 + 24),
                 v5,
                 &v24);
  if ( (int)v6 >= 0 )
  {
    if ( ApplicationViewHelpers::CanResizeView((_DWORD **)a2) )
    {
      if ( ApplicationViewHelpers::CanMaximizeView((_DWORD **)a2) )
      {
        v22 = a2;
        v18 = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v22);
        v4 = 3;
        if ( CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISnappedWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow>>>::FindEx<CSnappedWindowFinder>(
               a3,
               &v22,
               v7,
               &v17,
               v7) < 0 )
        {
          v8 = (void *)(*(int (__thiscall **)(_DWORD, int, void *, int *))(*(_DWORD *)v24 + 12))(
                         *(_DWORD *)(*(_DWORD *)v24 + 12),
                         v24,
                         a2,
                         &v21);
          v9 = (int)v8;
          if ( (int)v8 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
              v8,
              v14,
              v15,
              v16);
          v4 = 3;
          if ( v9 >= 0 && v21 )
          {
            v10 = (void *)(*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)a2 + 120))(
                            *(_DWORD *)(*(_DWORD *)a2 + 120),
                            a2,
                            &v20);
            v11 = (int)v10;
            if ( (int)v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                v10,
                v14,
                v15,
                v16);
            v4 = 3;
            if ( v11 >= 0
              && v20
              && (!CSnapAssistControllerBase::_IsTabletMode(v19)
               || !ApplicationViewHelpers::HasRootSwitchableOwner((int **)a2)) )
            {
              if ( !a4
                || (v4 = 3,
                    !(*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a4 + 92))(
                       *(_DWORD *)(*(_DWORD *)a4 + 92),
                       a4,
                       a2)) )
              {
                v4 = 3;
                if ( ApplicationViewHelpers::IsViewShownInSwitchers(a2) )
                {
                  LOBYTE(v12) = 1;
                  v23 = v12;
                }
              }
            }
          }
        }
      }
    }
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
    }
    if ( (v4 & 1) != 0 )
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      v6,
      v14,
      v15,
      v16);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
  return v23;
}
