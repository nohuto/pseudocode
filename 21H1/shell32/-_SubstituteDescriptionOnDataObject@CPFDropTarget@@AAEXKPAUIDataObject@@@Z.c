/*
 * XREFs of ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AAEXKPAUIDataObject@@@Z @ 0x69B12E44
 * Callers:
 *     ?DragEnter@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B11060 (-DragEnter@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragOver@CPFDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69B111E0 (-DragOver@CPFDropTarget@@UAGJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CPFDropTarget::_SubstituteDescriptionOnDataObject(
        CPFDropTarget *this,
        IDataObject_vtbl *a2,
        struct IDataObject *a3)
{
  size_t v4; // [esp-4h] [ebp-430h]
  unsigned int v5; // [esp+0h] [ebp-42Ch]
  const void *v6; // [esp+0h] [ebp-42Ch]
  const unsigned __int16 *v7; // [esp+4h] [ebp-428h]
  unsigned int v8; // [esp+4h] [ebp-428h]
  void *ppv; // [esp+Ch] [ebp-420h] BYREF
  LPVOID pv; // [esp+10h] [ebp-41Ch] BYREF
  struct IDataObject v11; // [esp+14h] [ebp-418h] BYREF
  WCHAR Buffer[260]; // [esp+18h] [ebp-414h] BYREF
  char v13[520]; // [esp+220h] [ebp-20Ch] BYREF

  LODWORD(v4) = 1040;
  v11.__vftable = a2;
  memset(Buffer, 0, v4);
  LoadStringW(g_hinst, a2 != 0 ? 49874 : 49879, Buffer, 260);
  if ( *((_DWORD *)this + 3)
    && SHGetItemFromObject(*((IUnknown **)this + 3), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           -2146959359,
           &pv) >= 0 )
    {
      if ( StringCchCopyW(260, v13, (unsigned __int16 *)pv, v5, v7) >= 0 )
        DataObj_SetBlob(&v11, 0x414u, v6, v8);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
}
