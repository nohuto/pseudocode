/*
 * XREFs of ?QueryService@CRunnableTask@@UAGJABU_GUID@@0PAPAX@Z @ 0x69A73700
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CRunnableTask::QueryService(
        CRunnableTask *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+0h] [ebp-8h]
  const struct _GUID *v8; // [esp+4h] [ebp-4h]
  const struct _GUID *v9; // [esp+4h] [ebp-4h]

  v4 = -2147467259;
  *a4 = 0;
  if ( IsEqualGUID(v6, v8) || IsEqualGUID(v7, v9) )
    return (**((int (__thiscall ***)(_DWORD, char *, const struct _GUID *, void **))this - 1))(
             **((_DWORD **)this - 1),
             (char *)this - 4,
             a3,
             a4);
  return v4;
}
