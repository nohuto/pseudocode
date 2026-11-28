/*
 * XREFs of ?QueryService@CStatusBarModuleInner@@UAGJABU_GUID@@0PAPAX@Z @ 0x69BF7210
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CStatusBarModuleInner::QueryService(
        CStatusBarModuleInner *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+4h] [ebp-4h]

  v4 = -2147467263;
  *a4 = 0;
  if ( IsEqualGUID(v6, v7) )
    return (*(int (__thiscall **)(_DWORD, char *, const struct _GUID *, void **))(*((_DWORD *)this - 38) + 100))(
             *(_DWORD *)(*((_DWORD *)this - 38) + 100),
             (char *)this - 152,
             a3,
             a4);
  return v4;
}
