/*
 * XREFs of ?SetExtraProperties@CFolderInfoTip@@UAGJPBU_tagpropertykey@@I@Z @ 0x69BA8C00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CFolderInfoTip::SetExtraProperties(
        CFolderInfoTip *this,
        const struct _tagpropertykey *a2,
        unsigned int a3)
{
  _DWORD **v3; // ecx
  void *v5; // [esp+4h] [ebp-8h] BYREF

  v3 = (_DWORD **)*((_DWORD *)this + 5);
  if ( v3
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
         **v3,
         v3,
         &_GUID_da22171f_70b4_43db_b38f_296741d1494c,
         &v5) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, const struct _tagpropertykey *, unsigned int))(*(_DWORD *)v5 + 16))(
      *(_DWORD *)(*(_DWORD *)v5 + 16),
      v5,
      a2,
      a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return 0;
}
