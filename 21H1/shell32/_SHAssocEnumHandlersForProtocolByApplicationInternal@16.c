/*
 * XREFs of _SHAssocEnumHandlersForProtocolByApplicationInternal@16 @ 0x69ABBD09
 * Callers:
 *     ?s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x69ABB68F (-s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     _SHAssocEnumHandlersForProtocolByApplication@12 @ 0x69ABBCF0 (_SHAssocEnumHandlersForProtocolByApplication@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MapFnFToNoAssoc@@YGJJ@Z @ 0x698D26B6 (-MapFnFToNoAssoc@@YGJJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?InitUrlAssoc@CProgidArray@@QAEJPBG@Z @ 0x69907D6D (-InitUrlAssoc@CProgidArray@@QAEJPBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z @ 0x69907DB1 (-EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEXXZ @ 0x69926960 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YGIW4ASSOC_FILTER@@PBGABVCProgidArray@@PAVCEnumProtocolHandlers@@@Z @ 0x69ABAF58 (-_FillEnumForProtocolByAppAssocReg@@YGIW4ASSOC_FILTER@@PBGABVCProgidArray@@PAVCEnumProtocolHandl.c)
 */

int __fastcall SHAssocEnumHandlersForProtocolByApplicationInternal(
        unsigned __int16 *a1,
        __int16 a2,
        int a3,
        _DWORD *a4)
{
  int inited; // ebx
  void **v6; // edi
  int v7; // esi
  const struct CProgidArray *v9; // [esp+0h] [ebp-40h]
  struct CEnumProtocolHandlers *v10; // [esp+4h] [ebp-3Ch]
  enum ASSOC_FILTER v12[4]; // [esp+1Ch] [ebp-24h] BYREF
  char v13; // [esp+2Ch] [ebp-14h]
  int v14; // [esp+3Ch] [ebp-4h]

  memset(v12, 0, 12);
  *a4 = 0;
  v12[3] = ASSOC_FILTER_NONE;
  v13 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)v12, a1);
  if ( inited >= 0 )
  {
    v6 = (void **)operator new(0x1Cu);
    if ( v6 )
    {
      v6[1] = (void *)1;
      v6[2] = 0;
      *v6 = &CEnumProtocolHandlers::`vftable';
      v6[3] = 0;
      v6[4] = 0;
      v6[5] = 0;
      v6[6] = 0;
    }
    else
    {
      v6 = 0;
    }
    if ( v6 )
    {
      CProgidArray::EnumerateCapableUrlHandlers((CProgidArray *)v12, a1);
      if ( _FillEnumForProtocolByAppAssocReg(a1, a2, v12, v6, v9, v10) )
        inited = (*(int (__thiscall **)(_DWORD, void **, int, _DWORD *))*v6)(*(_DWORD *)*v6, v6, a3, a4);
      else
        inited = -2147023741;
      (*((void (__thiscall **)(_DWORD, void **))*v6 + 2))(*((_DWORD *)*v6 + 2), v6);
    }
    else
    {
      inited = -2147024882;
    }
  }
  v7 = MapFnFToNoAssoc((void *)inited);
  v14 = 0;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((int)v12);
  LOBYTE(v14) = 1;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v12);
  return v7;
}
