/*
 * XREFs of ?_ClearValues@CIconListControl@@AAEXXZ @ 0x698BE1F2
 * Callers:
 *     ?v_SetValue@CIconListControl@@EAEJPAUIUnknown@@@Z @ 0x698BDCD0 (-v_SetValue@CIconListControl@@EAEJPAUIUnknown@@@Z.c)
 *     ??1CIconListControl@@EAE@XZ @ 0x698C91F7 (--1CIconListControl@@EAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 */

void __thiscall CIconListControl::_ClearValues(CIconListControl *this)
{
  int v2; // ecx
  struct _DPA *v3; // eax
  struct _IMAGELIST *v4; // ebx
  DWORD LastError; // esi

  v2 = *((_DWORD *)this + 56);
  if ( v2 )
  {
    *((_DWORD *)this + 56) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  CoTaskMemFree(*((LPVOID *)this + 55));
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 61) = 0;
  v3 = (struct _DPA *)*((_DWORD *)this + 54);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, DPA_ILFreeCB<void>, 0);
    *((_DWORD *)this + 54) = 0;
  }
  v4 = (struct _IMAGELIST *)*((_DWORD *)this + 53);
  if ( v4 )
  {
    LastError = GetLastError();
    ImageList_Destroy(v4);
    SetLastError(LastError);
  }
  *((_DWORD *)this + 53) = 0;
}
