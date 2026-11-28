/*
 * XREFs of ?QueryObject@CDefFolderMenu@@UAGJABU_GUID@@0PAPAX@Z @ 0x69A76CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CDefFolderMenu::QueryObject(
        CDefFolderMenu *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  _DWORD **v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-8h]
  const struct _GUID *v8; // [esp+4h] [ebp-4h]

  v4 = -2147467263;
  *a4 = 0;
  if ( IsEqualGUID(v7, v8) )
  {
    v5 = (_DWORD **)*((_DWORD *)this + 30);
    if ( v5 )
      return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v5)(**v5, v5, a3, a4);
  }
  return v4;
}
