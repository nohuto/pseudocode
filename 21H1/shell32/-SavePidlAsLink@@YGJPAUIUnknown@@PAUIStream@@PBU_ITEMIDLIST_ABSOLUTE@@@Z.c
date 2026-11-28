/*
 * XREFs of ?SavePidlAsLink@@YGJPAUIUnknown@@PAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CDB944
 * Callers:
 *     ?Save@CISFBand@@UAGJPAUIStream@@H@Z @ 0x69CCF200 (-Save@CISFBand@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SavePidlAsLink@<eax>(
        int a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        struct IStream *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5)
{
  HRESULT v6; // edi
  void *v8; // [esp+10h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-8h] BYREF

  ppvOut = 0;
  if ( a2 && IUnknown_QueryService(a2, &IID_IBandSite, &_GUID_000214ee_0000_0000_c000_000000000046, &ppvOut) >= 0
    || (v6 = CoCreateInstance(&CLSID_ShellLink, 0, 1u, &_GUID_000214ee_0000_0000_c000_000000000046, &ppvOut), v6 >= 0) )
  {
    v6 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppvOut)(
           **(_DWORD **)ppvOut,
           ppvOut,
           &_GUID_00000109_0000_0000_c000_000000000046,
           &v8);
    if ( v6 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, struct IUnknown *))(*(_DWORD *)ppvOut + 20))(
        *(_DWORD *)(*(_DWORD *)ppvOut + 20),
        ppvOut,
        a3);
      v6 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v8 + 24))(
             *(_DWORD *)(*(_DWORD *)v8 + 24),
             v8,
             a1,
             0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v6;
}
