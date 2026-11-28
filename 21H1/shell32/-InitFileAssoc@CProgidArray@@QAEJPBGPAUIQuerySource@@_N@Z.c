/*
 * XREFs of ?InitFileAssoc@CProgidArray@@QAEJPBGPAUIQuerySource@@_N@Z @ 0x69925E91
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x699266C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QAEXPBG@Z @ 0x698E3D19 (-EnumerateCapableFileHandlers@CProgidArray@@QAEXPBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QAEPBGPBG@Z @ 0x69926351 (-FindOrAdd@CProgidArray@@QAEPBGPBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406 (-_EnsureCapacity@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsens.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CProgidArray::InitFileAssoc(CProgidArray *this, unsigned __int16 *a2, struct IQuerySource *a3, bool a4)
{
  const unsigned __int16 *v5; // esi
  int result; // eax
  int v7; // esi
  void *v8; // eax
  LPVOID pv[4]; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v5 = a2;
  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
             this,
             2,
             this);
  if ( result >= 0 )
  {
    pv[0] = 0;
    v10 = 0;
    if ( a3 )
    {
      if ( (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, _DWORD, LPVOID *))(*(_DWORD *)a3 + 16))(
             *(_DWORD *)(*(_DWORD *)a3 + 16),
             a3,
             0,
             0,
             pv) >= 0 )
      {
        CProgidArray::FindOrAdd(this, (const unsigned __int16 *)pv[0]);
LABEL_8:
        v7 = *((_DWORD *)this + 1);
        v10 = 1;
        v8 = pv[0];
        pv[0] = 0;
        CoTaskMemFree(v8);
        return v7 != 0 ? 0 : -2147024894;
      }
      v5 = a2;
    }
    if ( !a4 )
      CProgidArray::EnumerateCapableFileHandlers(this, v5);
    goto LABEL_8;
  }
  return result;
}
