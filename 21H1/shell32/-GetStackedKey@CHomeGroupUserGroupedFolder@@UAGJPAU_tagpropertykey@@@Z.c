/*
 * XREFs of ?GetStackedKey@CHomeGroupUserGroupedFolder@@UAGJPAU_tagpropertykey@@@Z @ 0x69C47D20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69C496C9 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::GetStackedKey(CHomeGroupUserGroupedFolder *this, struct _tagpropertykey *a2)
{
  int v2; // edi
  void *v4; // [esp+Ch] [ebp-8h] BYREF

  qmemcpy(a2, &PKEY_Null, sizeof(struct _tagpropertykey));
  v2 = 1;
  if ( CHomeGroupUserGroupedFolder::_QueryDelegate(
         (CHomeGroupUserGroupedFolder *)((char *)this - 12),
         &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v4) >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, struct _tagpropertykey *))(*(_DWORD *)v4 + 100))(
           *(_DWORD *)(*(_DWORD *)v4 + 100),
           v4,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
