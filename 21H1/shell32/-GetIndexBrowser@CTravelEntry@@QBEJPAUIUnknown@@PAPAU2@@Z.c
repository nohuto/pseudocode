/*
 * XREFs of ?GetIndexBrowser@CTravelEntry@@QBEJPAUIUnknown@@PAPAU2@@Z @ 0x69B8592A
 * Callers:
 *     ?CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z @ 0x69B84F93 (-CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z.c)
 *     ?Invoke@CTravelEntry@@UAGJPAUIUnknown@@@Z @ 0x69B85E20 (-Invoke@CTravelEntry@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTravelEntry::GetIndexBrowser(CTravelEntry *this, struct IUnknown *a2, struct IUnknown **a3)
{
  int v3; // edi
  void *v6; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a2->QueryInterface)(
         a2->QueryInterface,
         a2,
         &_GUID_0ad364ce_adcb_11d3_8269_00805fc732c0,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, struct IUnknown **))(*(_DWORD *)v6 + 16))(
           *(_DWORD *)(*(_DWORD *)v6 + 16),
           v6,
           *((_DWORD *)this + 10),
           *((_DWORD *)this + 6),
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
