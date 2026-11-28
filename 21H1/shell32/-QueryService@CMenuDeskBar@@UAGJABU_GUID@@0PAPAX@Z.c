/*
 * XREFs of ?QueryService@CMenuDeskBar@@UAGJABU_GUID@@0PAPAX@Z @ 0x69CD19D0
 * Callers:
 *     ?QueryService@CTrackPopupBar@@UAGJABU_GUID@@0PAPAX@Z @ 0x69CE9770 (-QueryService@CTrackPopupBar@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CMenuDeskBar::QueryService(
        CMenuDeskBar *this,
        const struct _GUID *guidService,
        const struct _GUID *riid,
        void **ppvOut)
{
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *v6; // [esp+0h] [ebp-4h]
  const struct _GUID *v7; // [esp+0h] [ebp-4h]
  const struct _GUID *v8; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsa; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsb; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsc; // [esp+4h] [ebp+0h]

  if ( IsEqualGUID(v5, savedregs) )
    return (**((int (__thiscall ***)(_DWORD, char *, const struct _GUID *, void **))this - 1))(
             **((_DWORD **)this - 1),
             (char *)this - 4,
             riid,
             ppvOut);
  if ( IsEqualGUID(v6, savedregsa) || IsEqualGUID(v7, savedregsb) || IsEqualGUID(v8, savedregsc) )
    return IUnknown_QueryService(*((IUnknown **)this + 7), guidService, riid, ppvOut);
  *ppvOut = 0;
  return IUnknown_QueryService(*((IUnknown **)this + 26), guidService, riid, ppvOut);
}
