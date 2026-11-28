/*
 * XREFs of ?_EnsureDescription@CPublishedItemEnumerator@@AAEJXZ @ 0x69B4B316
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69B4A440 (-Next@CPublishedItemEnumerator@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 *     ?Reset@CPublishedItemEnumerator@@UAGJXZ @ 0x69B4AB40 (-Reset@CPublishedItemEnumerator@@UAGJXZ.c)
 *     ?ShouldShow@CPublishedItemEnumerator@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z @ 0x69B4ACD0 (-ShouldShow@CPublishedItemEnumerator@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_C.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall CPublishedItemEnumerator::_EnsureDescription@<eax>(
        CPublishedItemEnumerator *this@<ecx>,
        int a2@<esi>)
{
  HRESULT v2; // edi
  int *v3; // ebx
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  v2 = 0;
  v3 = (int *)((char *)this + 40);
  if ( !*((_DWORD *)this + 10) )
  {
    v2 = SHGetItemFromObject(
           *((_DWORD *)this + 8) != 0 ? (IUnknown *)(*((_DWORD *)this + 8) + 40) : 0,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, int *, int))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             0,
             &BHID_SFObject,
             &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             v3,
             a2);
      if ( v2 >= 0 )
      {
        v2 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)*v3 + 36))(
               *(_DWORD *)(*(_DWORD *)*v3 + 36),
               *v3,
               (char *)this + 24);
        if ( v2 < 0
          || (v2 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)*v3 + 52))(
                     *(_DWORD *)(*(_DWORD *)*v3 + 52),
                     *v3,
                     (char *)this + 28),
              v2 < 0) )
        {
          SafeRelease<IBrowserProgressSessionProvider>(v3);
        }
        else
        {
          (*(void (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, char *))(*(_DWORD *)ppv + 12))(
            *(_DWORD *)(*(_DWORD *)ppv + 12),
            ppv,
            0,
            &BHID_SFObject,
            &_GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
            (char *)this + 36);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v2;
}
