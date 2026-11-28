/*
 * XREFs of ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x18009D864
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18009C378 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18043AF78 (-CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ_K0@Z @ 0x18043DD98 (-_EnsureCapacity@-$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProperTreeHost::_AppendAppNodes(IUnknown **this)
{
  HRESULT v2; // ebx
  void *v3; // rcx
  void *v5; // rbx
  __int64 (__fastcall *v6)(void *, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rdx
  unsigned int i; // esi
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _QWORD, struct IShellItem **); // rdi
  int v12; // eax
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(this[56], &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut);
  if ( v2 >= 0 )
  {
    v15 = 0LL;
    v5 = ppvOut;
    v6 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 112LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
    v7 = v6(v5, &v15);
    v2 = v7;
    if ( v7 >= 0 )
    {
      v13 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v13);
      v2 = v7;
      if ( v7 >= 0 )
      {
        v7 = CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_EnsureCapacity(
               this + 73,
               v13);
        v2 = v7;
        if ( v7 >= 0 )
        {
          for ( i = 0; i < v13; ++i )
          {
            v14 = 0LL;
            v10 = v15;
            v11 = *(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v15 + 64LL);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
            if ( v11(v10, i, &v14) >= 0 )
            {
              ((void (__fastcall *)(IUnknown *, struct IShellItem *, _QWORD, _QWORD))this[52]->lpVtbl[2].QueryInterface)(
                this[52],
                v14,
                0LL,
                0LL);
              v12 = CProperTreeHost::CacheAppEnterpriseIds((CProperTreeHost *)this, v14);
              if ( v12 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x24B,
                  (unsigned int)"shell\\shell32\\propertreehost.cpp",
                  (const char *)(unsigned int)v12,
                  0);
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
          }
          v2 = 0;
          goto LABEL_18;
        }
        v8 = 580LL;
      }
      else
      {
        v8 = 578LL;
      }
    }
    else
    {
      v8 = 574LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v7);
LABEL_18:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
  }
  v3 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v2;
}
