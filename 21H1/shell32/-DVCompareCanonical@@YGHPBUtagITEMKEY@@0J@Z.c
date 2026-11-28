/*
 * XREFs of ?DVCompareCanonical@@YGHPBUtagITEMKEY@@0J@Z @ 0x69C2821A
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x69C2BB0B (-_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV-$CDSA@UtagITEMKEY@@@@12@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge DVCompareCanonical@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const struct tagITEMKEY *a3,
        const struct tagITEMKEY *a4,
        int a5)
{
  void (__thiscall *v6)(_DWORD, _DWORD, int, _DWORD, _DWORD, GUID *, void **); // ecx
  void (__thiscall *v7)(_DWORD, _DWORD, int, _DWORD, _DWORD, GUID *, void **); // ecx
  int v8; // edi
  int v9; // eax
  int v12; // [esp+10h] [ebp-20h]
  void *v13; // [esp+18h] [ebp-18h] BYREF
  void *v14[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  v12 = 0;
  v14[0] = 0;
  v15 = 0;
  v6 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD, GUID *, void **))(**((_DWORD **)a3 + 1) + 32);
  v6(v6, *((_DWORD *)a3 + 1), a2, *(_DWORD *)a3, 0, &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, v14);
  v13 = 0;
  LOBYTE(v15) = 1;
  v7 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD, GUID *, void **))(**((_DWORD **)a3 + 2) + 32);
  v7(v7, *((_DWORD *)a3 + 2), a1, *(_DWORD *)a3, 0, &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, &v13);
  if ( !v14[0]
    || !v13
    || (v8 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 12))(*(_DWORD *)(*(_DWORD *)v13 + 12), v13),
        v9 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14[0] + 12))(
               *(_DWORD *)(*(_DWORD *)v14[0] + 12),
               v14[0]),
        (*(int (__thiscall **)(_DWORD, _DWORD, int, int, int))(**(_DWORD **)a3 + 28))(
          *(_DWORD *)(**(_DWORD **)a3 + 28),
          *(_DWORD *)a3,
          0x10000000,
          v9,
          v8)) )
  {
    v12 = -1;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
  return v12;
}
