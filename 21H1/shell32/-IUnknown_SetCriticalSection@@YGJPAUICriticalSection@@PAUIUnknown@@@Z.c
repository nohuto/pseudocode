/*
 * XREFs of ?IUnknown_SetCriticalSection@@YGJPAUICriticalSection@@PAUIUnknown@@@Z @ 0x69B96873
 * Callers:
 *     ?InsertItem@CItemStore@@UAGJPAUIChildId@@W4ITEM_FLAGS@@PAUIPropertyStore@@PAUtagITEMKEY@@@Z @ 0x69B969A0 (-InsertItem@CItemStore@@UAGJPAUIChildId@@W4ITEM_FLAGS@@PAUIPropertyStore@@PAUtagITEMKEY@@@Z.c)
 *     ?SetItemPropertyStore@CItemStore@@UAGJW4SET_PROPERTY_STORE_TYPE@@PBUtagITEMKEY@@PAUIPropertyStore@@@Z @ 0x69B97AA0 (-SetItemPropertyStore@CItemStore@@UAGJW4SET_PROPERTY_STORE_TYPE@@PBUtagITEMKEY@@PAUIPropertyStor.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IUnknown_SetCriticalSection(int a1, _DWORD **a2)
{
  int v2; // edi
  void *v5; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
           **a2,
           a2,
           &_GUID_8a9d90ad_db71_404d_b21c_ea9cea7c5fb3,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), v5, a1);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return v2;
}
