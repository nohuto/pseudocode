/*
 * XREFs of ?SetInnerObject@CFrameModule@@UAGJPAUIUnknown@@@Z @ 0x698BBE10
 * Callers:
 *     ?_RemoveInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z @ 0x698BAE70 (-_RemoveInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z.c)
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z @ 0x698BB520 (-_CreateOrSetInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@ElementWrapper@@UAGKXZ @ 0x698BBEB0 (-Release@ElementWrapper@@UAGKXZ.c)
 *     ?QueryInterface@ElementWrapper@@UAGJABU_GUID@@PAPAX@Z @ 0x698BBF00 (-QueryInterface@ElementWrapper@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFrameModule::SetInnerObject(CFrameModule *this, struct IUnknown *a2)
{
  int v2; // esi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // esi
  int v4; // eax
  unsigned int (__stdcall *v5)(ElementWrapper *__hidden); // edi
  unsigned int v7; // [esp+8h] [ebp-8h] BYREF
  ElementWrapper *v8; // [esp+Ch] [ebp-4h] BYREF

  DirectUI::Element::RemoveAll((CFrameModule *)((char *)this - 144));
  v2 = -2147467259;
  if ( a2 )
  {
    QueryInterface = a2->QueryInterface;
    v4 = (char *)QueryInterface == (char *)ElementWrapper::QueryInterface
       ? ElementWrapper::QueryInterface((ElementWrapper *)a2, &_GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5, (void **)&v8)
       : ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, ElementWrapper **))QueryInterface)(
           QueryInterface,
           a2,
           &_GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5,
           &v8);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, ElementWrapper *, unsigned int *))(*(_DWORD *)v8 + 12))(
             *(_DWORD *)(*(_DWORD *)v8 + 12),
             v8,
             &v7);
      if ( v2 >= 0 )
        DirectUI::Element::Add((CFrameModule *)((char *)this - 144), (struct DirectUI::Element *)v7);
      v5 = *(unsigned int (__stdcall **)(ElementWrapper *__hidden))(*(_DWORD *)v8 + 8);
      if ( v5 == ElementWrapper::Release )
        ElementWrapper::Release(v8);
      else
        ((void (__thiscall *)(_DWORD, ElementWrapper *))v5)(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  return v2;
}
