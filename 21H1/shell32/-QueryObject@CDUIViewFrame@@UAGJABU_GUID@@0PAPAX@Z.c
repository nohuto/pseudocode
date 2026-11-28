/*
 * XREFs of ?QueryObject@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z @ 0x698C32B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AAEJABU_GUID@@0PAPAX@Z @ 0x698BA7F1 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AAEJABU_GUID@@0PAPAX@Z.c)
 *     _CFrameTaskManager_CreateInstance@8 @ 0x698C334D (_CFrameTaskManager_CreateInstance@8.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CDUIViewFrame::QueryObject(
        CDUIViewFrame *this,
        struct _GUID *guidService,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // ebx
  IUnknown **v5; // edi
  IUnknown *v6; // ecx
  const struct _GUID *v9; // [esp+0h] [ebp-Ch]
  const struct _GUID *v10; // [esp+0h] [ebp-Ch]
  const struct _GUID *v11; // [esp+4h] [ebp-8h]
  const struct _GUID *v12; // [esp+4h] [ebp-8h]

  v4 = -2147467259;
  *a4 = 0;
  if ( !IsEqualGUID(v9, v11) )
  {
    if ( !IsEqualGUID(v10, v12) )
      return v4;
    return CDUIViewFrame::_GetPerBrowserPropertyBag((IUnknown **)this - 4, guidService, a3, a4);
  }
  v5 = (IUnknown **)((char *)this + 36);
  v6 = (IUnknown *)*((_DWORD *)this + 9);
  if ( v6 )
    return ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, const struct _GUID *, void **))v6->QueryInterface)(
             v6->QueryInterface,
             v6,
             a3,
             a4);
  CFrameTaskManager_CreateInstance(0, (char *)this + 36);
  if ( *v5 )
  {
    IUnknown_SetSite(*v5, this != (CDUIViewFrame *)16 ? (IUnknown *)this + 2 : 0);
    v6 = *v5;
    if ( *v5 )
      return ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, const struct _GUID *, void **))v6->QueryInterface)(
               v6->QueryInterface,
               v6,
               a3,
               a4);
  }
  return v4;
}
