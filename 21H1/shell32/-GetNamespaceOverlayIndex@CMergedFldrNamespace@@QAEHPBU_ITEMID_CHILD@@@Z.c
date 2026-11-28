/*
 * XREFs of ?GetNamespaceOverlayIndex@CMergedFldrNamespace@@QAEHPBU_ITEMID_CHILD@@@Z @ 0x69B63B22
 * Callers:
 *     ?_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z @ 0x69B5EF88 (-_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMergedFldrNamespace::GetNamespaceOverlayIndex(
        CMergedFldrNamespace *this,
        const struct _ITEMID_CHILD *a2)
{
  _DWORD **v2; // ecx
  void *v4; // [esp+4h] [ebp-Ch] BYREF
  int v5; // [esp+8h] [ebp-8h] BYREF

  v5 = -1;
  v2 = *(_DWORD ***)this;
  if ( v2
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v2)(
         **v2,
         v2,
         &_GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
         &v4) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, const struct _ITEMID_CHILD *, int *))(*(_DWORD *)v4 + 12))(
      *(_DWORD *)(*(_DWORD *)v4 + 12),
      v4,
      a2,
      &v5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v5;
}
