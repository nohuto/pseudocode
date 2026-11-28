/*
 * XREFs of ?EnumResources@CSimpleItemResources@@UAGJPAPAUIEnumResources@@@Z @ 0x69AD3430
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Details@WRL@Microsoft@@YGJPAPAUIEnumResources@@$$QAPAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Z @ 0x69AD2C48 (--$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PAV-$CCoSi.c)
 *     ??$_Add@ABUSHELL_ITEM_RESOURCE@@@?$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_ITEM_RESOURCE@@@@@@QAEJABUSHELL_ITEM_RESOURCE@@PAI@Z @ 0x69AD2D8B (--$_Add@ABUSHELL_ITEM_RESOURCE@@@-$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

int __stdcall CSimpleItemResources::EnumResources(CSimpleItemResources *this, struct IEnumResources **a2)
{
  int v2; // esi
  struct IEnumResources *v3; // eax
  size_t v5; // [esp-4h] [ebp-258h]
  int v6; // [esp-4h] [ebp-258h]
  int v7; // [esp+10h] [ebp-244h] BYREF
  int v8; // [esp+14h] [ebp-240h]
  int v9; // [esp+18h] [ebp-23Ch]
  int v10; // [esp+1Ch] [ebp-238h]
  _BYTE v11[520]; // [esp+20h] [ebp-234h] BYREF
  struct IEnumResources **v12; // [esp+228h] [ebp-2Ch]
  LPVOID *v13; // [esp+22Ch] [ebp-28h] BYREF
  LPVOID pv[4]; // [esp+230h] [ebp-24h] BYREF
  void *v15[4]; // [esp+240h] [ebp-14h] BYREF
  int v16; // [esp+250h] [ebp-4h]

  v12 = a2;
  v2 = 0;
  pv[0] = 0;
  pv[1] = 0;
  *a2 = 0;
  pv[2] = 0;
  pv[3] = 0;
  v16 = 0;
  if ( (*((_BYTE *)this + 20) & 0x10) != 0
    || (LODWORD(v5) = 520,
        v7 = IRT_DATA[0],
        v8 = IRT_DATA[1],
        v9 = IRT_DATA[2],
        v10 = IRT_DATA[3],
        memset(v11, 0, v5),
        v2 = CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_Add<SHELL_ITEM_RESOURCE const &>(
               pv,
               &v7,
               v5),
        v2 >= 0) )
  {
    if ( *((_DWORD *)this + 14) != -1 && *((_DWORD *)this + 14) )
    {
      LODWORD(v5) = 474;
      v7 = IRT_ALTERNATE_DATA[0];
      v8 = IRT_ALTERNATE_DATA[1];
      v9 = IRT_ALTERNATE_DATA[2];
      v10 = IRT_ALTERNATE_DATA[3];
      qmemcpy(v11, L":Zone.Identifier:$DATA", 0x2Eu);
      memset(&v11[46], 0, v5);
      v2 = CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_Add<SHELL_ITEM_RESOURCE const &>(
             pv,
             &v7,
             v6);
    }
    if ( v2 >= 0 )
    {
      v15[0] = 0;
      v13 = pv;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources::CSimpleItemResourcesEnum,IEnumResources,CCoSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>> *>(
             v15,
             &v13);
      if ( v2 >= 0 )
      {
        v3 = (struct IEnumResources *)v15[0];
        if ( v15[0] )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15[0] + 4))(*(_DWORD *)(*(_DWORD *)v15[0] + 4), v15[0]);
          v3 = (struct IEnumResources *)v15[0];
        }
        v2 = 0;
        *v12 = v3;
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
    }
  }
  v16 = 1;
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return v2;
}
