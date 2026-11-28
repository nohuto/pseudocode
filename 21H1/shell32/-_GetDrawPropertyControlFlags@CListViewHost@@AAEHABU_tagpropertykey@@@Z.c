/*
 * XREFs of ?_GetDrawPropertyControlFlags@CListViewHost@@AAEHABU_tagpropertykey@@@Z @ 0x69C04C71
 * Callers:
 *     ?BeginSubItemEdit@CListViewHost@@UAGJHHW4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C01500 (-BeginSubItemEdit@CListViewHost@@UAGJHHW4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CListViewHost::_GetDrawPropertyControlFlags(
        CListViewHost *this,
        const struct _tagpropertykey *a2)
{
  int v2; // ecx
  void *v4; // [esp+4h] [ebp-Ch] BYREF
  unsigned int v5; // [esp+8h] [ebp-8h] BYREF

  v2 = *((_DWORD *)this + 156);
  v5 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, const struct _tagpropertykey *, int, GUID *, void **))(*(_DWORD *)v2 + 124))(
         *(_DWORD *)(*(_DWORD *)v2 + 124),
         v2,
         a2,
         1,
         &_GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
         &v4) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4 + 64))(
      *(_DWORD *)(*(_DWORD *)v4 + 64),
      v4,
      &v5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v5;
}
