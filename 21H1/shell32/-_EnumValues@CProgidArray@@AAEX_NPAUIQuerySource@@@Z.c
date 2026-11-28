/*
 * XREFs of ?_EnumValues@CProgidArray@@AAEX_NPAUIQuerySource@@@Z @ 0x698E3EDF
 * Callers:
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QAEXPBG@Z @ 0x698E3D19 (-EnumerateCapableFileHandlers@CProgidArray@@QAEXPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Find@CProgidArray@@QBEPBGPBG@Z @ 0x698E3F68 (-Find@CProgidArray@@QBEPBGPBG@Z.c)
 *     ?IsProgidRegistered@@YG_NPBGPAPAUHKEY__@@@Z @ 0x699262DE (-IsProgidRegistered@@YG_NPBGPAPAUHKEY__@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJII@Z @ 0x69959406 (-_EnsureCapacity@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsens.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CProgidArray::_EnumValues(CProgidArray *this, bool a2, struct IQuerySource *a3)
{
  void *v4; // eax
  int v5; // ecx
  int v6; // eax
  LPVOID *v7; // ecx
  const unsigned __int16 *v8; // [esp+0h] [ebp-28h]
  HKEY *v9; // [esp+4h] [ebp-24h]
  LPVOID pv; // [esp+10h] [ebp-18h] BYREF
  void *v11[5]; // [esp+14h] [ebp-14h] BYREF

  v11[0] = 0;
  v11[4] = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IQuerySource *, void **))(*(_DWORD *)a3 + 12))(
         *(_DWORD *)(*(_DWORD *)a3 + 12),
         a3,
         v11) >= 0 )
  {
    while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _DWORD))(*(_DWORD *)v11[0] + 12))(
               *(_DWORD *)(*(_DWORD *)v11[0] + 12),
               v11[0],
               1,
               &pv,
               0) )
    {
      v4 = pv;
      if ( *(_WORD *)pv )
      {
        if ( CProgidArray::Find(this, (const unsigned __int16 *)pv)
          || a2 && !IsProgidRegistered(v8, v9)
          || (v6 = *((_DWORD *)this + 1), v6 == *((_DWORD *)this + 3))
          && CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
               this,
               v6 + 1,
               v5) < 0 )
        {
          v4 = pv;
        }
        else
        {
          v7 = (LPVOID *)(*(_DWORD *)this + 4 * (*((_DWORD *)this + 1))++);
          if ( v7 )
            *v7 = pv;
          v4 = 0;
          pv = 0;
        }
      }
      CoTaskMemFree(v4);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
}
