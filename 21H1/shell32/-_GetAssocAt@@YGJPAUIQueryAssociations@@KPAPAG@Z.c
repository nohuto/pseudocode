/*
 * XREFs of ?_GetAssocAt@@YGJPAUIQueryAssociations@@KPAPAG@Z @ 0x698E63FA
 * Callers:
 *     _AssocGetPropListForExt@16 @ 0x698E6330 (_AssocGetPropListForExt@16.c)
 *     _AssocGetDetailsOfPropKeyEx@16 @ 0x699770A2 (_AssocGetDetailsOfPropKeyEx@16.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge _GetAssocAt@<eax>(
        unsigned int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IQueryAssociations *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  int v6; // esi
  int v7; // edi
  int v9; // edx
  void *v10[5]; // [esp+10h] [ebp-14h] BYREF

  a3->lpVtbl = 0;
  if ( a1 >= 0x14 )
    return -2147024809;
  v10[0] = 0;
  v10[4] = 0;
  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         v10);
  if ( v6 >= 0 )
  {
    v7 = 4 * a1;
    v6 = (*(int (__thiscall **)(_DWORD, void *, int, wchar_t *, struct IQueryAssociations *))(*(_DWORD *)v10[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v10[0] + 12),
           v10[0],
           dword_6981EF64[v7],
           (&off_6981EF68)[v7],
           a3);
    if ( v6 < 0 )
    {
      v9 = dword_6981EF6C[v7];
      if ( v9 )
        v6 = (*(int (__thiscall **)(_DWORD, void *, int, int, struct IQueryAssociations *))(*(_DWORD *)v10[0] + 12))(
               *(_DWORD *)(*(_DWORD *)v10[0] + 12),
               v10[0],
               dword_6981EF64[v7],
               v9,
               a3);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  return v6;
}
