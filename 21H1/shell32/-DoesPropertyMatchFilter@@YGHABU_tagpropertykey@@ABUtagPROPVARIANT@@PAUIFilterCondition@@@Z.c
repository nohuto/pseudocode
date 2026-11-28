/*
 * XREFs of ?DoesPropertyMatchFilter@@YGHABU_tagpropertykey@@ABUtagPROPVARIANT@@PAUIFilterCondition@@@Z @ 0x69A8100E
 * Callers:
 *     ?OnGetItemCategory@CFilterConditionCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A82E40 (-OnGetItemCategory@CFilterConditionCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DoesItemMatchCondition_NoShell32@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A80F89 (-DoesItemMatchCondition_NoShell32@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 *     ?GetFilterConditionTypeFlags@@YG?AW4FC_FLAGS@@PAUIFilterCondition@@@Z @ 0x69A81957 (-GetFilterConditionTypeFlags@@YG-AW4FC_FLAGS@@PAUIFilterCondition@@@Z.c)
 */

int __userpurge DoesPropertyMatchFilter@<eax>(
        void *a1@<edx>,
        unsigned int a2@<ecx>,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4,
        struct IFilterCondition *a5)
{
  int v5; // edi
  const struct CONDITIONEVALINFO *v6; // ecx
  int *v8; // [esp+0h] [ebp-4Ch]
  struct CONDITIONEVALPROPS *v9; // [esp+4h] [ebp-48h]
  _DWORD v10[11]; // [esp+Ch] [ebp-40h] BYREF
  unsigned int v11; // [esp+38h] [ebp-14h]
  int v12; // [esp+3Ch] [ebp-10h] BYREF
  void *ppv; // [esp+40h] [ebp-Ch] BYREF
  void *v14; // [esp+44h] [ebp-8h] BYREF

  v5 = 0;
  v14 = a1;
  v11 = a2;
  v12 = 0;
  if ( PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, void *))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           v11,
           v14) >= 0
      && (*(int (__thiscall **)(_DWORD, const struct _tagpropertykey *, void **))(a3->fmtid.Data1 + 44))(
           *(_DWORD *)(a3->fmtid.Data1 + 44),
           a3,
           &v14) >= 0 )
    {
      memset(&v10[3], 0, 32);
      v10[2] = GetFilterConditionTypeFlags(a3) & 2;
      v10[0] = ppv;
      v10[1] = v14;
      if ( DoesItemMatchCondition_NoShell32(&v12, (const struct CONDITIONEVALINFO *)v10, v6, v8, v9) >= 0 )
        v5 = v12;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
