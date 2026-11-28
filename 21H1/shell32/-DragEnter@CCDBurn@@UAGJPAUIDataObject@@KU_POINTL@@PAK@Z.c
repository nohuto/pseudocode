/*
 * XREFs of ?DragEnter@CCDBurn@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A29670
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     ?_EnsureDropTarget@CCDBurn@@AAEJXZ @ 0x69A2E574 (-_EnsureDropTarget@CCDBurn@@AAEJXZ.c)
 */

int __stdcall CCDBurn::DragEnter(
        CCDBurn *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v5; // esi
  int v6; // ebx
  CCDBurn *v7; // edi
  int v8; // eax

  v5 = 0;
  v6 = -2147467259;
  if ( !SHRestrictionLookup(
          1073741911,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber) )
  {
    IDLData_InitializeClipboardFormats();
    v7 = this;
    v6 = CCDBurn::_EnsureDropTarget((CCDBurn *)((char *)this - 20));
    if ( v6 < 0 )
    {
      *a5 = 0;
    }
    else
    {
      v8 = (*(int (__thiscall **)(_DWORD, _DWORD, struct IDataObject *, unsigned int, LONG, LONG, unsigned int *))(**((_DWORD **)this + 145) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 145) + 12),
             *((_DWORD *)this + 145),
             a2,
             a3,
             a4.x,
             a4.y,
             a5);
      v5 = *a5;
      v6 = v8;
      v7 = this;
    }
    *((_DWORD *)v7 + 146) = v5;
  }
  return v6;
}
