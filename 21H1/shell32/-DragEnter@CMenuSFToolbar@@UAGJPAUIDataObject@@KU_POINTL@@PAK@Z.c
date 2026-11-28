/*
 * XREFs of ?DragEnter@CMenuSFToolbar@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CE2480
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DragEnter@CDelegateDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CF7210 (-DragEnter@CDelegateDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 */

int __stdcall CMenuSFToolbar::DragEnter(
        CMenuSFToolbar *this,
        struct IDataObject *punk,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  bool v5; // zf
  int v6; // ecx
  struct tagSTGMEDIUM *v8; // [esp+0h] [ebp-24h]
  struct _IDA **v9; // [esp+4h] [ebp-20h]
  unsigned __int16 v10[2]; // [esp+10h] [ebp-14h] BYREF
  STGMEDIUM v11; // [esp+14h] [ebp-10h] BYREF

  *(_DWORD *)(*((_DWORD *)this + 67) + 188) |= 0x1000u;
  IUnknown_QueryServiceExec(
    *((_DWORD *)this + 67) != 0 ? *((_DWORD *)this + 67) + 20 : 0,
    &SID_SMenuBandTop,
    &CLSID_MenuBand,
    8,
    0,
    0,
    0);
  v5 = (*((_DWORD *)this + 60) & 0x200000) == 0;
  memset(&v11, 0, sizeof(v11));
  if ( !v5 )
  {
    _InitClipboardFormats();
    if ( (SHGetItemArrayFromDataObjEx((CIDLDataObj *)punk, &v11, v10, v8, v9) & 0x80000000) == 0 )
    {
      if ( **(_DWORD **)v10 > 1u )
        IUnknown_Set((IUnknown **)this + 93, punk);
      ReleaseStgMediumHGLOBAL(v6, &v11);
    }
  }
  return CDelegateDropTarget::DragEnter(this, punk, a3, a4, a5);
}
