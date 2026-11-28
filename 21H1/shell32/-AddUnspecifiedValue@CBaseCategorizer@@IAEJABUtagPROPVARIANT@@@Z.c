/*
 * XREFs of ?AddUnspecifiedValue@CBaseCategorizer@@IAEJABUtagPROPVARIANT@@@Z @ 0x69A806BE
 * Callers:
 *     ?OnGetItemCategory@CDetailCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A82D60 (-OnGetItemCategory@CDetailCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVA.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z @ 0x698A72CD (-Create@-$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 */

HRESULT __thiscall CBaseCategorizer::AddUnspecifiedValue(CBaseCategorizer *this, const struct tagPROPVARIANT *propvar1)
{
  HDSA *v2; // ebx
  BOOL v3; // eax
  int v4; // esi
  struct _DSA *v5; // ecx
  int v6; // edx
  const PROPVARIANT *ItemPtr; // eax
  HRESULT appended; // esi
  int v9; // ecx
  PROPVARIANT pvarDest; // [esp+10h] [ebp-1Ch] BYREF

  v2 = (HDSA *)((char *)this + 92);
  v3 = 0;
  v4 = 0;
  do
  {
    v5 = *v2;
    if ( *v2 )
      v6 = *(_DWORD *)v5;
    else
      v6 = 0;
    if ( v4 >= v6 )
      break;
    ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(v5, v4++);
    v3 = PropVariantCompareEx(propvar1, ItemPtr, PVCU_DEFAULT, 0) == 0;
  }
  while ( !v3 );
  appended = 0;
  if ( !v3 )
  {
    appended = -2147024882;
    if ( *v2 || CDSA_Base<tagPROPVARIANT>::Create(v2, 8) )
    {
      memset(&pvarDest, 0, sizeof(pvarDest));
      appended = PropVariantCopy(&pvarDest, propvar1);
      if ( appended >= 0 )
      {
        appended = CDSA_Base<_tagpropertykey>::AppendItem(v2, &pvarDest, v9);
        if ( appended >= 0 )
          memset(&pvarDest, 0, sizeof(pvarDest));
        PropVariantClear(&pvarDest);
      }
    }
  }
  return appended;
}
