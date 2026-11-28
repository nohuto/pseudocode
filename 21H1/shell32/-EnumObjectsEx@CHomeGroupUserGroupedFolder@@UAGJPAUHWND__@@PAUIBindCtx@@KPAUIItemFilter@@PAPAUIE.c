/*
 * XREFs of ?EnumObjectsEx@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@KPAUIItemFilter@@PAPAUIEnumIDList@@@Z @ 0x69C46C00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetIDListChildFromBindCtx@@YGJPAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z @ 0x69C0054F (-SHGetIDListChildFromBindCtx@@YGJPAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?EnumObjects@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69C46BC0 (-EnumObjects@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AAEJPAUHWND__@@KPBU_ITEMID_CHILD@@PAPAUIEnumIDList@@@Z @ 0x69C492BF (-_EnumDelegate@CHomeGroupUserGroupedFolder@@AAEJPAUHWND__@@KPBU_ITEMID_CHILD@@PAPAUIEnumIDList@@.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69C496C9 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::EnumObjectsEx(
        CHomeGroupUserGroupedFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned int a4,
        struct IItemFilter *a5,
        struct IEnumIDList **a6)
{
  struct IEnumIDList **v6; // edi
  bool v7; // zf
  int v8; // edi
  const unsigned __int16 *v10; // [esp+0h] [ebp-28h]
  struct _ITEMID_CHILD **v11; // [esp+4h] [ebp-24h]
  LPVOID pv; // [esp+18h] [ebp-10h] BYREF
  HWND v13; // [esp+1Ch] [ebp-Ch]
  void *v14; // [esp+20h] [ebp-8h] BYREF

  v6 = a6;
  v13 = a2;
  *a6 = 0;
  v7 = *((_DWORD *)this + 15) == 1;
  v14 = 0;
  if ( v7 || SHGetIDListChildFromBindCtx((int)a3, (int)this, (struct IBindCtx *)&pv, v10, v11) < 0 )
    goto LABEL_8;
  v8 = CHomeGroupUserGroupedFolder::_EnumDelegate(
         (CHomeGroupUserGroupedFolder *)((char *)this - 12),
         v13,
         a4,
         (const struct _ITEMID_CHILD *)pv,
         a6);
  if ( v8 >= 0 )
    LOBYTE(v14) = 1;
  CoTaskMemFree(pv);
  if ( v8 >= 0 && !(_BYTE)v14 )
  {
    v6 = a6;
LABEL_8:
    if ( CHomeGroupUserGroupedFolder::_QueryDelegate(
           (CHomeGroupUserGroupedFolder *)((char *)this - 12),
           &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v14) < 0 )
    {
      return CHomeGroupUserGroupedFolder::EnumObjects(this, v13, a4 | 0x80, v6);
    }
    else
    {
      v8 = (*(int (__thiscall **)(_DWORD, void *, HWND, struct IBindCtx *, unsigned int, struct IItemFilter *, struct IEnumIDList **))(*(_DWORD *)v14 + 108))(
             *(_DWORD *)(*(_DWORD *)v14 + 108),
             v14,
             v13,
             a3,
             a4,
             a5,
             v6);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
  }
  return v8;
}
