/*
 * XREFs of ?DVCompareAllFields@@YGHPBUtagITEMKEY@@0J@Z @ 0x69C28145
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x69C2BB0B (-_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV-$CDSA@UtagITEMKEY@@@@12@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CompareIDsFallback@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1I@Z @ 0x69C27F54 (-CompareIDsFallback@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1I@Z.c)
 */

int __userpurge DVCompareAllFields@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const struct tagITEMKEY *a3,
        const struct tagITEMKEY *a4,
        int a5)
{
  void (__thiscall *v6)(_DWORD, _DWORD, int, _DWORD, _DWORD, GUID *, void **); // ecx
  int v7; // edi
  void (__thiscall *v8)(_DWORD, _DWORD, int, _DWORD, _DWORD, GUID *, void **); // ecx
  int v9; // edi
  struct IShellFolder *v10; // eax
  const struct _ITEMIDLIST_RELATIVE *v11; // ecx
  int v12; // eax
  const struct _ITEMIDLIST_RELATIVE *v15; // [esp+0h] [ebp-2Ch]
  unsigned int v16; // [esp+4h] [ebp-28h]
  void *v17; // [esp+14h] [ebp-18h] BYREF
  void *v18[4]; // [esp+18h] [ebp-14h] BYREF
  int v19; // [esp+28h] [ebp-4h]

  v18[0] = 0;
  v19 = 0;
  v6 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD, GUID *, void **))(**((_DWORD **)a3 + 1) + 32);
  v6(v6, *((_DWORD *)a3 + 1), a2, *(_DWORD *)a3, 0, &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, v18);
  v7 = 0;
  v17 = 0;
  LOBYTE(v19) = 1;
  v8 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD, GUID *, void **))(**((_DWORD **)a3 + 2) + 32);
  v8(v8, *((_DWORD *)a3 + 2), a1, *(_DWORD *)a3, 0, &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, &v17);
  if ( v18[0] && v17 )
  {
    v9 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 12))(*(_DWORD *)(*(_DWORD *)v17 + 12), v17);
    v10 = (struct IShellFolder *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18[0] + 12))(
                                   *(_DWORD *)(*(_DWORD *)v18[0] + 12),
                                   v18[0]);
    v12 = CompareIDsFallback(0x80000000, *(_DWORD *)a3, v10, v9, v11, v15, v16);
    if ( v12 < 0 )
      v7 = -1;
    else
      v7 = (__int16)v12;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v18);
  return v7;
}
