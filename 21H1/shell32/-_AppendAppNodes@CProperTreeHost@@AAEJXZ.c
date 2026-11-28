/*
 * XREFs of ?_AppendAppNodes@CProperTreeHost@@AAEJXZ @ 0x698F6BD4
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_tagpropertykey@@@@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@V?$CSimpleArrayStandardMergeHelper@U_tagpropertykey@@@@@@QAEJII@Z @ 0x69AB68E3 (-_EnsureCapacity@-$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_tagproperty.c)
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF4852 (-CacheAppEnterpriseIds@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 */

void *__thiscall CProperTreeHost::_AppendAppNodes(IUnknown **this)
{
  void *v2; // edi
  void *v3; // edx
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, void **); // edi
  unsigned int i; // ebx
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, unsigned int, struct IShellItem **); // edi
  void *v10; // eax
  unsigned int v11; // [esp+0h] [ebp-34h]
  const char *v12; // [esp+4h] [ebp-30h]
  int v13; // [esp+8h] [ebp-2Ch]
  void *ppvOut; // [esp+14h] [ebp-20h] BYREF
  unsigned int v16; // [esp+18h] [ebp-1Ch] BYREF
  void *v17; // [esp+1Ch] [ebp-18h] BYREF
  struct IShellItem *v18[4]; // [esp+20h] [ebp-14h] BYREF
  int v19; // [esp+30h] [ebp-4h]

  ppvOut = 0;
  v19 = 0;
  v2 = (void *)IUnknown_QueryService(
                 this[70],
                 &IID_IFilePickerInternal,
                 &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                 &ppvOut);
  if ( (int)v2 >= 0 )
  {
    v17 = 0;
    LOBYTE(v19) = 1;
    v5 = ppvOut;
    v6 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)ppvOut + 56);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v17);
    v2 = (void *)v6(v6, v5, &v17);
    if ( (int)v2 >= 0
      && (v16 = 0,
          v2 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 28))(
                         *(_DWORD *)(*(_DWORD *)v17 + 28),
                         v17,
                         &v16),
          (int)v2 >= 0)
      && (v2 = (void *)CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_EnsureCapacity(
                         v16,
                         this + 88),
          (int)v2 >= 0) )
    {
      for ( i = 0; i < v16; ++i )
      {
        v18[0] = 0;
        LOBYTE(v19) = 2;
        v8 = v17;
        v9 = *(int (__thiscall **)(_DWORD, void *, unsigned int, struct IShellItem **))(*(_DWORD *)v17 + 32);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v18);
        if ( v9(v9, v8, i, v18) >= 0 )
        {
          ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, struct IShellItem *, _DWORD, _DWORD, _DWORD))this[64]->__vftable[2].QueryInterface)(
            this[64]->__vftable[2].QueryInterface,
            this[64],
            v18[0],
            0,
            0,
            0);
          v10 = (void *)CProperTreeHost::CacheAppEnterpriseIds((CProperTreeHost *)this, v18[0]);
          if ( (int)v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
              v10,
              v11,
              v12,
              v13);
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v18);
      }
      v2 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        v2,
        v11,
        v12,
        v13);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v17);
  }
  v19 = -1;
  v3 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v2;
}
