/*
 * XREFs of ?QueryService@CImmersiveOpenWithUI@@UAGJABU_GUID@@0PAPAX@Z @ 0x10286B90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __stdcall CImmersiveOpenWithUI::QueryService(
        CImmersiveOpenWithUI *this,
        const struct _GUID *guidService,
        const struct _GUID *riid,
        void **ppvOut)
{
  _DWORD **v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-10h]
  const struct _GUID *v7; // [esp+4h] [ebp-Ch]

  *ppvOut = 0;
  if ( *((_DWORD *)this + 33) && IsEqualGUID(v6, v7) )
  {
    v4 = (_DWORD **)*((_DWORD *)this + 33);
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, riid, ppvOut);
  }
  if ( *((_DWORD *)this + 34) && IsEqualGUID(v6, v7) )
  {
    v4 = (_DWORD **)*((_DWORD *)this + 34);
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, riid, ppvOut);
  }
  if ( *((_DWORD *)this + 35) && IsEqualGUID(v6, v7) )
  {
    v4 = (_DWORD **)*((_DWORD *)this + 35);
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, riid, ppvOut);
  }
  if ( *((_DWORD *)this + 36) && IsEqualGUID(v6, v7) )
  {
    v4 = (_DWORD **)*((_DWORD *)this + 36);
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, riid, ppvOut);
  }
  if ( *((_DWORD *)this + 37) && IsEqualGUID(v6, v7) )
  {
    v4 = (_DWORD **)*((_DWORD *)this + 37);
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, riid, ppvOut);
  }
  if ( *((_DWORD *)this + 339) && IsEqualGUID(v6, v7) )
  {
    v4 = (_DWORD **)*((_DWORD *)this + 339);
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, riid, ppvOut);
  }
  if ( *((_DWORD *)this + 32) && IsEqualGUID(v6, v7) )
  {
    v4 = (_DWORD **)*((_DWORD *)this + 32);
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, riid, ppvOut);
  }
  if ( IsEqualGUID(v6, v7) )
    return (**((int (__thiscall ***)(_DWORD, char *, const struct _GUID *, void **))this - 4))(
             **((_DWORD **)this - 4),
             (char *)this - 16,
             riid,
             ppvOut);
  else
    return IUnknown_QueryService(*((IUnknown **)this - 2), guidService, riid, ppvOut);
}
