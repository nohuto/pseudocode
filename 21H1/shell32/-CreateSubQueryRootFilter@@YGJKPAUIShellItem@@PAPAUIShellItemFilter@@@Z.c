/*
 * XREFs of ?CreateSubQueryRootFilter@@YGJKPAUIShellItem@@PAPAUIShellItemFilter@@@Z @ 0x69A5507A
 * Callers:
 *     ?_InitTree@CScopeDialog@@AAEJXZ @ 0x69A57B98 (-_InitTree@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CSubQueryRootFilter@@UAGKXZ @ 0x69A56120 (-Release@CSubQueryRootFilter@@UAGKXZ.c)
 */

HRESULT __userpurge CreateSubQueryRootFilter@<eax>(
        IUnknown *a1@<edx>,
        int a2@<esi>,
        void **ppv,
        struct IShellItem *a4,
        struct IShellItemFilter **a5)
{
  HRESULT v5; // edi
  HANDLE ProcessHeap; // eax
  _DWORD *v7; // eax
  void *v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-8h] [ebp-28h]
  _BYTE v12[16]; // [esp+8h] [ebp-18h] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-8h] BYREF

  *ppv = 0;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    HIDWORD(v11) = a2;
    LODWORD(v11) = 16;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, v11);
    v8 = v7;
    if ( !v7 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
      _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *v7 = &CSubQueryRootFilter::`vftable';
    v7[1] = 1;
    v7[2] = 224;
    v5 = SHILClone(v7 + 3, &ppidl->mkid.cb, (int)v7);
    if ( v5 >= 0 )
      v5 = QISearch(v8, &stru_6981CBF4, &_GUID_2659b475_eeb8_48b7_8f07_b378810f48cf, ppv);
    CSubQueryRootFilter::Release((CSubQueryRootFilter *)v8);
    CoTaskMemFree(ppidl);
  }
  return v5;
}
