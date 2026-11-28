/*
 * XREFs of ?GetStackedKey@CFolderShortcut@@UAGJPAU_tagpropertykey@@@Z @ 0x69BB81E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB963F (-_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::GetStackedKey(CFolderShortcut *this, struct _tagpropertykey *a2)
{
  int TargetFolder; // edi
  void *v4; // [esp+Ch] [ebp-8h] BYREF

  qmemcpy(a2, &PKEY_Null, sizeof(struct _tagpropertykey));
  TargetFolder = CFolderShortcut::_GetTargetFolder(this, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v4);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(int (__thiscall **)(_DWORD, void *, struct _tagpropertykey *))(*(_DWORD *)v4 + 100))(
                     *(_DWORD *)(*(_DWORD *)v4 + 100),
                     v4,
                     a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return TargetFolder;
}
