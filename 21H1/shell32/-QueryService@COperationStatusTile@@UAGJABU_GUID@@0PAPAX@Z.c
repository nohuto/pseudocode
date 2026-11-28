/*
 * XREFs of ?QueryService@COperationStatusTile@@UAGJABU_GUID@@0PAPAX@Z @ 0x69B200E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall COperationStatusTile::QueryService(
        COperationStatusTile *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+4h] [ebp-4h]

  v4 = -2147467262;
  *a4 = 0;
  if ( IsEqualGUID(v6, v7) )
    return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 7))(
             ***((_DWORD ***)this + 7),
             *((_DWORD *)this + 7),
             a3,
             a4);
  return v4;
}
