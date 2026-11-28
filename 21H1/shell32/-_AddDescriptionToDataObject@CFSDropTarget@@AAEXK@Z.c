/*
 * XREFs of ?_AddDescriptionToDataObject@CFSDropTarget@@AAEXK@Z @ 0x69C089B8
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07A90 (-DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragOver@CFSDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69C07CB0 (-DragOver@CFSDropTarget@@UAGJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?DisplayNameOfFolder@@YGJPAUIShellFolder@@KPAGH@Z @ 0x69C07A28 (-DisplayNameOfFolder@@YGJPAUIShellFolder@@KPAGH@Z.c)
 */

void __thiscall CFSDropTarget::_AddDescriptionToDataObject(IUnknown **this, IDataObject_vtbl *a2)
{
  UINT v3; // edi
  unsigned int v4; // ecx
  size_t v5; // [esp-4h] [ebp-430h]
  unsigned __int16 *v6; // [esp+0h] [ebp-42Ch]
  const void *v7; // [esp+0h] [ebp-42Ch]
  int v8; // [esp+4h] [ebp-428h]
  unsigned int v9; // [esp+4h] [ebp-428h]
  struct IDataObject v10; // [esp+Ch] [ebp-420h] BYREF
  WCHAR Buffer[260]; // [esp+10h] [ebp-41Ch] BYREF
  WCHAR pszBuf[264]; // [esp+218h] [ebp-214h] BYREF

  v3 = 0;
  if ( this[8] && a2 )
  {
    LODWORD(v5) = 1040;
    v10.__vftable = a2;
    memset(Buffer, 0, v5);
    if ( a2 == (IDataObject_vtbl *)1 )
    {
      v3 = 49872;
    }
    else if ( a2 == (IDataObject_vtbl *)2 )
    {
      v3 = 49873;
    }
    else if ( a2 == (IDataObject_vtbl *)4 )
    {
      v3 = 49874;
    }
    LoadStringW(g_hinst, v3, Buffer, 260);
    DisplayNameOfFolder((IBindCtx_vtbl *)1, this[5], pszBuf, v4, v6, v8);
    DataObj_SetBlob(&v10, 0x414u, v7, v9);
  }
}
