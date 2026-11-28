/*
 * XREFs of ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180344B8C
 * Callers:
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x18034094C (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180341840 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180341C30 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x180343E70 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180344ADC (-_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180235B60 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x180344F84 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBitBucket::_OriginalPath(const struct _ITEMID_CHILD *a1, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // edi
  LPVOID *v6; // rbx
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  v5 = CBitBucket::_ValidateItem(a1, (struct tagDELETEDITEM **)&pv);
  v6 = (LPVOID *)pv;
  if ( v5 >= 0 )
  {
    v7 = (const WCHAR *)*((_QWORD *)pv + 2);
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v4, v3, v7, v8, v10, a2);
    if ( v5 >= 0 )
      v5 = *a2 == 0LL;
    UnInitDeletedItem(v6);
  }
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
