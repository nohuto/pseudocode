/*
 * XREFs of ?RuntimeClassInitialize@CDeferredCollectionSink@@QAEJPAUIItemCollection@@PAUIUnknown@@@Z @ 0x69AA9253
 * Callers:
 *     ??$MakeAndInitialize@VCDeferredCollectionSink@@V1@AAPAUIItemCollection@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCDeferredCollectionSink@@AAPAUIItemCollection@@AAPAUIUnknown@@@Z @ 0x69AA6ED0 (--$MakeAndInitialize@VCDeferredCollectionSink@@V1@AAPAUIItemCollection@@AAPAUIUnknown@@@Details@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CDeferredCollectionSink::RuntimeClassInitialize(
        CDeferredCollectionSink *this,
        struct IItemCollection *a2,
        struct IUnknown *a3)
{
  *((_DWORD *)this + 12) = GetCurrentThreadId();
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, char *))a3->QueryInterface)(
         a3->QueryInterface,
         a3,
         &_GUID_ab481469_2d98_42d2_9ddf_9161e8bd44b1,
         (char *)this + 40) >= 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 10) + 8),
      *((_DWORD *)this + 10));
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, char *))a3->QueryInterface)(
         a3->QueryInterface,
         a3,
         &_GUID_9fe77996_6593_47c2_8eb1_3fcad33189e1,
         (char *)this + 44) >= 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 11) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 11) + 8),
      *((_DWORD *)this + 11));
  return (*(int (__thiscall **)(_DWORD, struct IItemCollection *, CDeferredCollectionSink *, char *))(*(_DWORD *)a2 + 56))(
           *(_DWORD *)(*(_DWORD *)a2 + 56),
           a2,
           this,
           (char *)this + 36);
}
