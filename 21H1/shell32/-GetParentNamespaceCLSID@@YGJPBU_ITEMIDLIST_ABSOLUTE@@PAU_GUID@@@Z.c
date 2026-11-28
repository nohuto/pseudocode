/*
 * XREFs of ?GetParentNamespaceCLSID@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z @ 0x69A5DCFB
 * Callers:
 *     _IsIDListInNameSpace@8 @ 0x69A659BB (_IsIDListInNameSpace@8.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _GetNamespaceCLSIDFromIDList@8 @ 0x69A64C30 (_GetNamespaceCLSIDFromIDList@8.c)
 */

int __fastcall GetParentNamespaceCLSID(unsigned __int16 *a1, GUID *a2)
{
  void *v3; // eax
  int v4; // esi
  void *NamespaceCLSIDFromIDList; // eax
  int v6; // edi
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  LPVOID pv[5]; // [esp+14h] [ebp-14h] BYREF

  pv[0] = 0;
  *a2 = GUID_NULL;
  v3 = (void *)SHILCloneFirst(a1, (int *)pv);
  v4 = (int)v3;
  if ( (int)v3 >= 0 )
  {
    NamespaceCLSIDFromIDList = (void *)GetNamespaceCLSIDFromIDList(pv[0], a2);
    v6 = (int)NamespaceCLSIDFromIDList;
    if ( (int)NamespaceCLSIDFromIDList >= 0 )
    {
      v4 = 0;
    }
    else
    {
      v4 = -2147023728;
      if ( NamespaceCLSIDFromIDList != (void *)-2147023728 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
          NamespaceCLSIDFromIDList,
          v8,
          v9,
          v10);
        v4 = v6;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v3,
      v8,
      v9,
      v10);
  }
  pv[4] = 0;
  CoTaskMemFree(pv[0]);
  return v4;
}
