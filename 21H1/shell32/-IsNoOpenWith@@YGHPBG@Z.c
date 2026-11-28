/*
 * XREFs of ?IsNoOpenWith@@YGHPBG@Z @ 0x69A2698E
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ @ 0x69C3F7EE (-_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x698A5C02 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall IsNoOpenWith@<eax>(const WCHAR *a1@<ecx>, int a2@<esi>)
{
  int v2; // ebx
  uintptr_t v4; // [esp-8h] [ebp-18h]
  const struct _GUID *v5; // [esp+0h] [ebp-10h]
  void *v6; // [esp+4h] [ebp-Ch] BYREF
  void *v7; // [esp+8h] [ebp-8h] BYREF

  HIDWORD(v4) = &v6;
  LODWORD(v4) = &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  v2 = 0;
  if ( SHSimpleItemFromAttributes(0, a1, v4, v5, (void **)v6) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **, int))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           0,
           &BHID_AssociationArray,
           &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v7,
           a2) >= 0 )
    {
      LOBYTE(v2) = (*(int (__thiscall **)(_DWORD, void *, int, const WCHAR *))(*(_DWORD *)v7 + 24))(
                     *(_DWORD *)(*(_DWORD *)v7 + 24),
                     v7,
                     17760256,
                     L"NoOpenWith") >= 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v2;
}
