/*
 * XREFs of ?InitializeFolderInfoTip@CFolderInfoTip@@UAGJPAUIUnknown@@0@Z @ 0x69BA8AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFolderInfoTip::InitializeFolderInfoTip(IUnknown **this, struct IUnknown *a2, IUnknown *punk)
{
  IUnknown_Set(this + 3, punk);
  ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, IUnknown **))a2->QueryInterface)(
    a2->QueryInterface,
    a2,
    &_GUID_00021500_0000_0000_c000_000000000046,
    this + 2);
  return 0;
}
