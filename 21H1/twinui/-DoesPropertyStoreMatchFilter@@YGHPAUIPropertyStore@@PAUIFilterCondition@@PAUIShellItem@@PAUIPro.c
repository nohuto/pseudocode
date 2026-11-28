/*
 * XREFs of ?DoesPropertyStoreMatchFilter@@YGHPAUIPropertyStore@@PAUIFilterCondition@@PAUIShellItem@@PAUIPropertyInfoProvider@@PAUIQueryContinue@@@Z @ 0x1030A71E
 * Callers:
 *     ?DoesItemMatchViewFilter@CAppInstanceView@@UAG_NPAUIShellItem@@@Z @ 0x1030A660 (-DoesItemMatchViewFilter@CAppInstanceView@@UAG_NPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x1030C64C (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 */

int __userpurge DoesPropertyStoreMatchFilter@<eax>(
        int *a1@<edx>,
        struct IPropertyStore *a2,
        struct IFilterCondition *a3,
        struct IShellItem *a4,
        struct IPropertyInfoProvider *a5,
        struct IQueryContinue *a6)
{
  int v7; // edi
  int v8; // eax
  const struct CONDITIONEVALINFO *v9; // ecx
  int *v11; // [esp+0h] [ebp-48h]
  struct CONDITIONEVALPROPS *v12; // [esp+4h] [ebp-44h]
  int v13; // [esp+3Ch] [ebp-Ch] BYREF
  int v14; // [esp+40h] [ebp-8h] BYREF
  int v15; // [esp+44h] [ebp-4h]

  v7 = 0;
  v8 = *a1;
  v15 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, int *))(v8 + 44))(*(_DWORD *)(v8 + 44), a1, &v14) >= 0 )
  {
    (*(int (__thiscall **)(_DWORD, int *, int *))(*a1 + 36))(*(_DWORD *)(*a1 + 36), a1, &v13);
    if ( GrepDoesItemMatchCondition(v9, v11, v12) >= 0 )
      v7 = v15;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return v7;
}
