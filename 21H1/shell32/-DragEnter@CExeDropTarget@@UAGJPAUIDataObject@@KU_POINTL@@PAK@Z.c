/*
 * XREFs of ?DragEnter@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B5F8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AAEXK@Z @ 0x69B5FC96 (-_AddDescriptionToDataObject@CExeDropTarget@@AAEXK@Z.c)
 */

int __stdcall CExeDropTarget::DragEnter(
        CExeDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  IDataObject_vtbl *v6; // eax
  HRESULT (__cdecl *QueryGetData)(IDataObject *__hidden, FORMATETC *); // esi
  unsigned int v9[5]; // [esp+14h] [ebp-2Ch] BYREF
  unsigned int v10[5]; // [esp+28h] [ebp-18h] BYREF

  IDLData_InitializeClipboardFormats();
  v10[3] = -1;
  v9[3] = -1;
  LOWORD(v10[0]) = 15;
  v5 = 0;
  LOWORD(v9[0]) = word_69D42834;
  v6 = a2->__vftable;
  v10[2] = 1;
  v10[4] = 1;
  v9[2] = 1;
  QueryGetData = v6->QueryGetData;
  v9[4] = 1;
  v10[1] = 0;
  v9[1] = 0;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *), struct IDataObject *, unsigned int *))QueryGetData)(
         QueryGetData,
         a2,
         v10)
    && ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *), struct IDataObject *, unsigned int *))a2->QueryGetData)(
         a2->QueryGetData,
         a2,
         v9) )
  {
    *a5 = 0;
  }
  else
  {
    *a5 &= 5u;
    v5 = *a5;
  }
  *((_DWORD *)this + 6) = a3;
  *((_DWORD *)this + 5) = v5;
  IUnknown_Set((IUnknown **)this + 137, a2);
  CExeDropTarget::_AddDescriptionToDataObject(this, *a5);
  return 0;
}
