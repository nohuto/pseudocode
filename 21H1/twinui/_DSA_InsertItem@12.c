/*
 * XREFs of _DSA_InsertItem@12 @ 0x1010C590
 * Callers:
 *     ?AddBandDependency@CBandWorkArea@@UAGJW4ZBID@@@Z @ 0x100FBF40 (-AddBandDependency@CBandWorkArea@@UAGJW4ZBID@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@UtagPROPVARIANT@@@@QAEJPBUtagPROPVARIANT@@PAH@Z @ 0x10308FD1 (-AppendItem@-$CDSA_Base@UtagPROPVARIANT@@@@QAEJPBUtagPROPVARIANT@@PAH@Z.c)
 *     ?InsertValue@CMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z @ 0x1030D320 (-InsertValue@CMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z.c)
 *     ?PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1030E3D9 (-PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10312550 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey.c)
 *     ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x103D47B5 (-_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV-$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z.c)
 * Callees:
 *     _DSA_Preallocate@8 @ 0x1010C653 (_DSA_Preallocate@8.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __stdcall DSA_InsertItem(HDSA hdsa, int i, const void *pitem)
{
  int v3; // esi
  int v4; // eax
  size_t v6; // [esp-4h] [ebp-Ch]

  v3 = i;
  if ( i < 0 )
    return -1;
  if ( i > *(_DWORD *)hdsa )
    v3 = *(_DWORD *)hdsa;
  if ( !DSA_Preallocate(hdsa, 1) )
    return -1;
  v4 = *(_DWORD *)hdsa;
  if ( v3 < *(_DWORD *)hdsa )
  {
    LODWORD(v6) = *((_DWORD *)hdsa + 3) * (v4 - v3);
    memmove(
      (void *)(*((_DWORD *)hdsa + 1) + *((_DWORD *)hdsa + 3) * (v3 + 1)),
      (const void *)(*((_DWORD *)hdsa + 1) + v3 * *((_DWORD *)hdsa + 3)),
      v6);
    v4 = *(_DWORD *)hdsa;
  }
  LODWORD(v6) = *((_DWORD *)hdsa + 3);
  *(_DWORD *)hdsa = v4 + 1;
  memmove((void *)(*((_DWORD *)hdsa + 1) + v3 * v6), pitem, v6);
  return v3;
}
