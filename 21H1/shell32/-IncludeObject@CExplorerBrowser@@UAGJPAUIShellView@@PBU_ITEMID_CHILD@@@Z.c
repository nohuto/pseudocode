/*
 * XREFs of ?IncludeObject@CExplorerBrowser@@UAGJPAUIShellView@@PBU_ITEMID_CHILD@@@Z @ 0x699751C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExplorerBrowser::IncludeObject(
        CExplorerBrowser *this,
        struct IShellView *a2,
        const struct _ITEMID_CHILD *a3)
{
  int v3; // edx
  int v4; // edi
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF

  v3 = *((_DWORD *)this + 77);
  v4 = 0;
  if ( v3 )
  {
    if ( a2 == *((struct IShellView **)this + 33) )
      return (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, const struct _ITEMID_CHILD *))(*(_DWORD *)v3 + 12))(
               *(_DWORD *)(*(_DWORD *)v3 + 12),
               v3,
               *((_DWORD *)this + 37),
               *((_DWORD *)this + 35),
               a3);
    if ( a2 != *((struct IShellView **)this + 34) )
      return -2147024809;
    return (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, const struct _ITEMID_CHILD *))(*(_DWORD *)v3 + 12))(
             *(_DWORD *)(*(_DWORD *)v3 + 12),
             v3,
             *((_DWORD *)this + 38),
             *((_DWORD *)this + 36),
             a3);
  }
  else if ( IUnknown_QueryService(
              *((IUnknown **)this + 10),
              &IID_ICommDlgBrowser,
              &_GUID_000214f1_0000_0000_c000_000000000046,
              &ppvOut) >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, struct IShellView *, const struct _ITEMID_CHILD *))(*(_DWORD *)ppvOut
                                                                                                  + 20))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 20),
           ppvOut,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v4;
}
