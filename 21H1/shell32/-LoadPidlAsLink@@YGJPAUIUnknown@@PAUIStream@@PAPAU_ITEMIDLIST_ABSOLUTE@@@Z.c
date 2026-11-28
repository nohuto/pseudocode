/*
 * XREFs of ?LoadPidlAsLink@@YGJPAUIUnknown@@PAUIStream@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CDB700
 * Callers:
 *     ?Load@CISFBand@@UAGJPAUIStream@@@Z @ 0x69CCE780 (-Load@CISFBand@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge LoadPidlAsLink@<eax>(
        int a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        struct IStream *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  HRESULT v5; // edi
  void *v8; // [esp+10h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-8h] BYREF

  a3->__vftable = 0;
  if ( IUnknown_QueryService(a2, &IID_IBandSite, &_GUID_000214ee_0000_0000_c000_000000000046, &ppvOut) >= 0
    || (v5 = CoCreateInstance(&CLSID_ShellLink, 0, 1u, &_GUID_000214ee_0000_0000_c000_000000000046, &ppvOut), v5 >= 0) )
  {
    v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppvOut)(
           **(_DWORD **)ppvOut,
           ppvOut,
           &_GUID_00000109_0000_0000_c000_000000000046,
           &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v8 + 20))(*(_DWORD *)(*(_DWORD *)v8 + 20), v8, a1);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, struct IUnknown *))(*(_DWORD *)ppvOut + 16))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 16),
               ppvOut,
               a3);
        if ( v5 < 0 )
        {
          v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)ppvOut + 76))(
                 *(_DWORD *)(*(_DWORD *)ppvOut + 76),
                 ppvOut,
                 0,
                 9);
          if ( v5 >= 0 )
            v5 = (*(int (__thiscall **)(_DWORD, void *, struct IUnknown *))(*(_DWORD *)ppvOut + 16))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                   ppvOut,
                   a3);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v5;
}
