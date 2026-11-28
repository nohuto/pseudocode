/*
 * XREFs of ?QueryService@CRunnableTask@@UAGJABU_GUID@@0PAPAX@Z @ 0x101B22E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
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
