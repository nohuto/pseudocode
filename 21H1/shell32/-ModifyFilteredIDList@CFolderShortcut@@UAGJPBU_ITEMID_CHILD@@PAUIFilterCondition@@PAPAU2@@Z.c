/*
 * XREFs of ?ModifyFilteredIDList@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PAUIFilterCondition@@PAPAU2@@Z @ 0x69BB8750
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB963F (-_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::ModifyFilteredIDList(
        CFolderShortcut *this,
        const struct _ITEMID_CHILD *a2,
        struct IFilterCondition *a3,
        struct _ITEMID_CHILD **a4)
{
  int TargetFolder; // edi
  void *v6; // [esp+10h] [ebp-8h] BYREF

  *a4 = 0;
  TargetFolder = CFolderShortcut::_GetTargetFolder(this, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v6);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMID_CHILD *, struct IFilterCondition *, struct _ITEMID_CHILD **))(*(_DWORD *)v6 + 88))(
                     *(_DWORD *)(*(_DWORD *)v6 + 88),
                     v6,
                     a2,
                     a3,
                     a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return TargetFolder;
}
