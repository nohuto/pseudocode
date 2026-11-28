/*
 * XREFs of ?OnGetItemCategory@CFilterConditionCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A82E40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DoesPropertyMatchFilter@@YGHABU_tagpropertykey@@ABUtagPROPVARIANT@@PAUIFilterCondition@@@Z @ 0x69A8100E (-DoesPropertyMatchFilter@@YGHABU_tagpropertykey@@ABUtagPROPVARIANT@@PAUIFilterCondition@@@Z.c)
 */

int __thiscall CFilterConditionCategorizer::OnGetItemCategory(
        CFilterConditionCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  struct ICategorizableItem *v5; // ecx
  int *v6; // eax
  int v7; // eax
  int result; // eax
  int *v9; // eax
  int v10; // eax
  LONG v11; // esi
  const struct _tagpropertykey *Ptr; // eax
  INT_PTR v13; // [esp-4h] [ebp-34h]
  struct IFilterCondition *v14; // [esp+4h] [ebp-2Ch]
  int v15; // [esp+10h] [ebp-20h]
  int v16; // [esp+14h] [ebp-1Ch]
  PROPVARIANT pvar; // [esp+18h] [ebp-18h] BYREF

  v5 = a2;
  a4->vt = 19;
  a4->lVal = -10;
  v6 = (int *)*((_DWORD *)this + 28);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  if ( !v7 )
  {
    (*(void (__thiscall **)(CFilterConditionCategorizer *))(*(_DWORD *)this + 40))(this);
    v5 = a2;
  }
  result = (*(int (__thiscall **)(_DWORD, struct ICategorizableItem *, char *, PROPVARIANT *))(*(_DWORD *)v5 + 12))(
             *(_DWORD *)(*(_DWORD *)v5 + 12),
             v5,
             (char *)this + 12,
             &pvar);
  v16 = result;
  if ( result >= 0 )
  {
    v9 = (int *)*((_DWORD *)this + 28);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v15 = v10;
    v11 = 1;
    if ( v10 > 1 )
    {
      while ( 1 )
      {
        LODWORD(v13) = v11;
        Ptr = (const struct _tagpropertykey *)g_pfn_DPA_GetPtr(*((HDPA *)this + 28), v13);
        if ( Ptr )
        {
          if ( DoesPropertyMatchFilter(
                 &pvar,
                 (unsigned int)this + 12,
                 Ptr,
                 (const struct tagPROPVARIANT *)HIDWORD(v13),
                 v14) )
          {
            break;
          }
        }
        if ( ++v11 >= v15 )
          goto LABEL_16;
      }
      a4->lVal = v11;
    }
LABEL_16:
    PropVariantClear(&pvar);
    result = v16;
  }
  if ( a4->lVal == -10 && *((_DWORD *)this + 29) == 4 )
    a4->lVal = 0;
  return result;
}
