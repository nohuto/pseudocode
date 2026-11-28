/*
 * XREFs of ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@@Z @ 0x1803A205C
 * Callers:
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z @ 0x1803A1940 (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISna.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x180090964 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180158074 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1801580B0 (-CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1801581D8 (-HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ??$FindEx@VCSnappedWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCSnappedWindowFinder@@AEBV?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1803A08E0 (--$FindEx@VCSnappedWindowFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UISnappedWindow@@@WRL@Microsoft.c)
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ @ 0x1803A1E2C (-_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ.c)
 */

char __fastcall CSnapAssistControllerBase::_ShouldShowViewInSnapAssist(
        CSnapAssistControllerBase *this,
        struct IUnknown *a2,
        _QWORD *a3,
        __int64 a4)
{
  char v4; // di
  __int64 v7; // rbx
  char v10; // si
  int v11; // eax
  struct IApplicationView *v12; // rdx
  struct IApplicationView *v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  int v18; // ebx
  struct IApplicationView *v19; // rdx
  int v21; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h] BYREF
  __int64 v23; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v24; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v27; // [rsp+90h] [rbp+30h] BYREF

  v4 = 0;
  v27 = 0;
  v7 = *((_QWORD *)this + 10);
  v23 = 0LL;
  v10 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v23);
  if ( v11 >= 0 )
  {
    if ( ApplicationViewHelpers::CanResizeView(
           (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
           v12) )
    {
      if ( ApplicationViewHelpers::CanMaximizeView(
             (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
             v13) )
      {
        v25 = 0LL;
        v24 = a2;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v24);
        v10 = 3;
        if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISnappedWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow>>>::FindEx<CSnappedWindowFinder>(
                    a3,
                    &v24,
                    v14,
                    &v22) < 0 )
        {
          v15 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, int *))(*(_QWORD *)v23 + 24LL))(v23, a2, &v27);
          v16 = v15;
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x135,
              (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
              (const char *)(unsigned int)v15);
          if ( v16 >= 0 && v27 )
          {
            v17 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a2->__vftable[10].QueryInterface)(a2, &v21);
            v18 = v17;
            if ( v17 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x136,
                (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                (const char *)(unsigned int)v17);
            if ( v18 >= 0
              && v21
              && (!CSnapAssistControllerBase::_IsTabletMode(this)
               || !ApplicationViewHelpers::HasRootSwitchableOwner(a2, v19)) )
            {
              if ( !a4
                || (v10 = 3,
                    !(*(unsigned int (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)a4 + 184LL))(a4, a2)) )
              {
                if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))a2->__vftable[9].QueryInterface)(a2, &v22) >= 0
                  && (_DWORD)v22 )
                {
                  v4 = 1;
                }
                v10 = 3;
              }
            }
          }
        }
      }
    }
    if ( (v10 & 2) != 0 )
    {
      v10 &= ~2u;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    }
    if ( (v10 & 1) != 0 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x124,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v4;
}
