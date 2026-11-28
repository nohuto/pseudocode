/*
 * XREFs of ?_GetPropertyStore@CCategoryEntry@@AAEJPAPAUIPropertyStore@@@Z @ 0x69AC4284
 * Callers:
 *     ?GetPropertyStore@CCategoryEntry@@QAEJPAUIItemStore@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z @ 0x69AC32D0 (-GetPropertyStore@CCategoryEntry@@QAEJPAUIItemStore@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z.c)
 *     ?SetMaxCount@CCategoryEntry@@QAEJH@Z @ 0x69AC39E5 (-SetMaxCount@CCategoryEntry@@QAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall CCategoryEntry::_GetPropertyStore(CCategoryEntry *this, struct IPropertyStore **a2)
{
  HRESULT v3; // edi
  struct IPropertyStore **v4; // ebx
  struct IPropertyStore *v5; // edx

  v3 = 0;
  v4 = (struct IPropertyStore **)((char *)this + 12);
  v5 = (struct IPropertyStore *)*((_DWORD *)this + 3);
  if ( !v5 )
  {
    v3 = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)this + 3);
    if ( v3 < 0 )
    {
      *a2 = 0;
      return v3;
    }
    (*(void (__thiscall **)(_DWORD, _DWORD, struct IPropertyStore *))(**((_DWORD **)this + 1) + 28))(
      *(_DWORD *)(**((_DWORD **)this + 1) + 28),
      *((_DWORD *)this + 1),
      *v4);
    v5 = *v4;
  }
  *a2 = v5;
  ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v5->lpVtbl->AddRef)(
    v5->lpVtbl->AddRef,
    v5);
  return v3;
}
