/*
 * XREFs of ?_DefQueryInterface@CDelegateAccessibleImpl@@IAEJABU_GUID@@PAPAX@Z @ 0x69CBE5E3
 * Callers:
 *     ?QueryInterface@CAutoComplete@@UAGJABU_GUID@@PAPAX@Z @ 0x698C0A50 (-QueryInterface@CAutoComplete@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall CDelegateAccessibleImpl::_DefQueryInterface(
        CDelegateAccessibleImpl *this,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // edi
  _DWORD **v5; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-Ch]
  const struct _GUID *v8; // [esp+0h] [ebp-Ch]
  const struct _GUID *v9; // [esp+0h] [ebp-Ch]
  const struct _GUID *v10; // [esp+0h] [ebp-Ch]
  const struct _GUID *v11; // [esp+4h] [ebp-8h]
  const struct _GUID *v12; // [esp+4h] [ebp-8h]
  const struct _GUID *v13; // [esp+4h] [ebp-8h]
  const struct _GUID *v14; // [esp+4h] [ebp-8h]

  v4 = 0;
  *a3 = 0;
  if ( IsEqualGUID(v7, v11) || IsEqualGUID(v8, v12) || IsEqualGUID(v9, v13) )
  {
    *a3 = this;
    (*(void (__thiscall **)(_DWORD, CDelegateAccessibleImpl *))(*(_DWORD *)this + 4))(
      *(_DWORD *)(*(_DWORD *)this + 4),
      this);
  }
  else
  {
    v5 = (_DWORD **)*((_DWORD *)this + 1);
    if ( v5 && IsEqualGUID(v10, v14) )
      ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v5)(**v5, v5, &IID_IEnumVARIANT, a3);
  }
  if ( !*a3 )
    return -2147467262;
  return v4;
}
