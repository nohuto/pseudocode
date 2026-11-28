/*
 * XREFs of ?_RemoveInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z @ 0x698BAE70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetInnerObject@CFrameModule@@UAGJPAUIUnknown@@@Z @ 0x698BBE10 (-SetInnerObject@CFrameModule@@UAGJPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall CDUIViewFrame::_RemoveInnerObject(struct IUnknown *a1, int a2)
{
  int (*v2)(CFrameModule *__hidden, struct IUnknown *); // esi
  CFrameModule *v3; // [esp+4h] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, CFrameModule **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v3) >= 0 )
  {
    v2 = *(int (**)(CFrameModule *__hidden, struct IUnknown *))(*(_DWORD *)v3 + 16);
    if ( v2 == CFrameModule::SetInnerObject )
      CFrameModule::SetInnerObject(v3, 0);
    else
      ((void (__thiscall *)(_DWORD, CFrameModule *, _DWORD))v2)(*(_DWORD *)(*(_DWORD *)v3 + 16), v3, 0);
    (*(void (__thiscall **)(_DWORD, CFrameModule *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
}
