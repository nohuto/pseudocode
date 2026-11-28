/*
 * XREFs of ?SetPrefixText@CFolderInfoTip@@UAGJPBG@Z @ 0x69BA8D10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CFolderInfoTip::SetPrefixText(CFolderInfoTip *this, const unsigned __int16 *a2)
{
  _DWORD **v2; // ecx
  void *v4; // [esp+4h] [ebp-8h] BYREF

  v2 = (_DWORD **)*((_DWORD *)this + 5);
  if ( v2
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v2)(
         **v2,
         v2,
         &_GUID_da22171f_70b4_43db_b38f_296741d1494c,
         &v4) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, const unsigned __int16 *))(*(_DWORD *)v4 + 12))(
      *(_DWORD *)(*(_DWORD *)v4 + 12),
      v4,
      a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return 0;
}
