/*
 * XREFs of ?QueryService@CIconicRepresentationLoader@@UAGJABU_GUID@@0PAPAX@Z @ 0x100A1100
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CIconicRepresentationLoader::QueryService(
        CIconicRepresentationLoader *this,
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
    return (**((int (__thiscall ***)(_DWORD, char *, const struct _GUID *, void **))this - 4))(
             **((_DWORD **)this - 4),
             (char *)this - 16,
             a3,
             a4);
  return v4;
}
