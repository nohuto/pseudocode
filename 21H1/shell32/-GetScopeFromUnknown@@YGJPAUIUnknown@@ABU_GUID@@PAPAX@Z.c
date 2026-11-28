/*
 * XREFs of ?GetScopeFromUnknown@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A3F723
 * Callers:
 *     ?GetScopesFromSearch@@YGJPAUIShellItem@@PAPAUIShellItemArray@@@Z @ 0x69A3F799 (-GetScopesFromSearch@@YGJPAUIShellItem@@PAPAUIShellItemArray@@@Z.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ @ 0x69B43A3C (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetScopeFromUnknown@<eax>(CDefView *a1@<ecx>, struct IUnknown *a2, const struct _GUID *a3, void **a4)
{
  int Object; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-10h]
  void **v7; // [esp+4h] [ebp-Ch]
  void *v8; // [esp+8h] [ebp-8h] BYREF

  a2->__vftable = 0;
  Object = IUnknown_QueryObject(
             &_GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
             a1,
             (struct IUnknown *)&_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
             (struct _GUID *)&v8,
             v6,
             v7);
  if ( Object >= 0 )
  {
    Object = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, struct IUnknown *))(*(_DWORD *)v8 + 84))(
               *(_DWORD *)(*(_DWORD *)v8 + 84),
               v8,
               1,
               &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return Object;
}
