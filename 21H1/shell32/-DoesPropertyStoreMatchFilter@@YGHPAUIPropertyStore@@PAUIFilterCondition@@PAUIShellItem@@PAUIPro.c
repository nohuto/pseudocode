/*
 * XREFs of ?DoesPropertyStoreMatchFilter@@YGHPAUIPropertyStore@@PAUIFilterCondition@@PAUIShellItem@@PAUIPropertyInfoProvider@@PAUIQueryContinue@@@Z @ 0x69C0025D
 * Callers:
 *     ?DoesItemMatchFilter@@YGHPAUIItemStore@@PBUtagITEMKEY@@PAUIFilterCondition@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIQueryContinue@@@Z @ 0x69C00167 (-DoesItemMatchFilter@@YGHPAUIItemStore@@PBUtagITEMKEY@@PAUIFilterCondition@@PAUIShellFolder2@@PA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A5E0FA (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 *     ?GetFilterConditionTypeFlags@@YG?AW4FC_FLAGS@@PAUIFilterCondition@@@Z @ 0x69A81957 (-GetFilterConditionTypeFlags@@YG-AW4FC_FLAGS@@PAUIFilterCondition@@@Z.c)
 */

int __userpurge DoesPropertyStoreMatchFilter@<eax>(
        int *a1@<edx>,
        int a2@<ecx>,
        struct IPropertyStore *a3,
        struct IFilterCondition *a4,
        struct IShellItem *a5,
        struct IPropertyInfoProvider *a6,
        struct IQueryContinue *a7)
{
  int v8; // eax
  int v9; // edi
  int (__thiscall *v10)(_DWORD, int *, void **); // ecx
  const struct CONDITIONEVALINFO *v11; // ecx
  int *v13; // [esp+0h] [ebp-54h]
  struct CONDITIONEVALPROPS *v14; // [esp+4h] [ebp-50h]
  _DWORD v15[11]; // [esp+Ch] [ebp-48h] BYREF
  struct IShellItem *v16; // [esp+38h] [ebp-1Ch]
  struct IPropertyStore *v17; // [esp+3Ch] [ebp-18h]
  struct IFilterCondition *v18; // [esp+40h] [ebp-14h]
  int v19; // [esp+44h] [ebp-10h]
  int v20; // [esp+48h] [ebp-Ch] BYREF
  void *v21; // [esp+4Ch] [ebp-8h] BYREF

  v17 = a3;
  v18 = a4;
  v16 = a5;
  v8 = *a1;
  v19 = a2;
  v9 = 0;
  v10 = *(int (__thiscall **)(_DWORD, int *, void **))(v8 + 44);
  v20 = 0;
  if ( v10(v10, a1, &v21) >= 0 )
  {
    v15[3] = 0;
    memset(&v15[7], 0, 16);
    v15[2] = ((unsigned __int8)GetFilterConditionTypeFlags(a1) >> 1) & 1;
    v15[0] = v19;
    v15[1] = v21;
    v15[4] = v18;
    v15[5] = v17;
    v15[6] = v16;
    if ( GrepDoesItemMatchCondition(&v20, (const struct CONDITIONEVALINFO *)v15, v11, v13, v14) >= 0 )
      v9 = v20;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
  }
  return v9;
}
