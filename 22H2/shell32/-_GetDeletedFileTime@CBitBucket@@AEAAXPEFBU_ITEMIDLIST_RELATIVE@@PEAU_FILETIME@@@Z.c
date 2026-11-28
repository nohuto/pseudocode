/*
 * XREFs of ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x180344330
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180341840 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x180343E70 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180235B60 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x180344F84 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CBitBucket::_GetDeletedFileTime(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct _FILETIME *a3)
{
  int v4; // eax
  LPVOID *v5; // rbx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  v4 = CBitBucket::_ValidateItem(a2, (struct tagDELETEDITEM **)&pv);
  v5 = (LPVOID *)pv;
  if ( v4 >= 0 )
  {
    *a3 = *(struct _FILETIME *)((char *)pv + 8);
    UnInitDeletedItem(v5);
  }
  CoTaskMemFree(v5);
}
