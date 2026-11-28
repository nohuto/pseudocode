/*
 * XREFs of ?GetPropertyKeysFromChangeArray@@YGJPAUIPropertyChangeArray@@AAV?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@@Z @ 0x69AB5FFD
 * Callers:
 *     ?_GetPropertyStore@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAUIPropertyStore@@@Z @ 0x69AB6B08 (-_GetPropertyStore@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAUIPro.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_Add@ABU_tagpropertykey@@@?$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_tagpropertykey@@@@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@V?$CSimpleArrayStandardMergeHelper@U_tagpropertykey@@@@@@QAEJABU_tagpropertykey@@PAI@Z @ 0x69AB5A0F (--$_Add@ABU_tagpropertykey@@@-$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_tagpropertykey@@@@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@V?$CSimpleArrayStandardMergeHelper@U_tagpropertykey@@@@@@QAEJII@Z @ 0x69AB68E3 (-_EnsureCapacity@-$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_tagproperty.c)
 */

void *__fastcall GetPropertyKeysFromChangeArray(int a1, _DWORD *a2)
{
  int v3; // ecx
  void *v4; // esi
  int v6; // edi
  int (__thiscall *v7)(_DWORD, int, int, GUID *, void **); // esi
  int v8; // ecx
  unsigned int v9; // [esp+0h] [ebp-40h]
  const char *v10; // [esp+4h] [ebp-3Ch]
  int v11; // [esp+8h] [ebp-38h]
  unsigned int v13[5]; // [esp+14h] [ebp-2Ch] BYREF
  unsigned int v14; // [esp+28h] [ebp-18h] BYREF
  void *v15[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v16; // [esp+3Ch] [ebp-4h]

  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 12))(
                 *(_DWORD *)(*(_DWORD *)a1 + 12),
                 a1,
                 &v14);
  if ( (int)v4 < 0
    || (v4 = (void *)CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_EnsureCapacity(
                       v14,
                       v3),
        (int)v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\propapply.cpp",
      v4,
      v9,
      v10,
      v11);
    return v4;
  }
  v6 = 0;
  if ( v14 )
  {
    while ( 1 )
    {
      v15[0] = 0;
      v16 = 0;
      v7 = *(int (__thiscall **)(_DWORD, int, int, GUID *, void **))(*(_DWORD *)a1 + 16);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
      v4 = (void *)v7(v7, a1, v6, &_GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, v15);
      if ( (int)v4 < 0 )
        break;
      v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v15[0] + 16))(
                     *(_DWORD *)(*(_DWORD *)v15[0] + 16),
                     v15[0],
                     v13);
      if ( (int)v4 < 0 )
        break;
      v4 = (void *)CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_Add<_tagpropertykey const &>(
                     a2,
                     v13,
                     v8);
      if ( (int)v4 < 0 )
        break;
      v16 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
      if ( ++v6 >= v14 )
        return 0;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\propapply.cpp",
      v4,
      v9,
      v10,
      v11);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
    return v4;
  }
  return 0;
}
