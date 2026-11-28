/*
 * XREFs of ?_UpdateProgressBar@CFilePropSheetPage@@AAEJXZ @ 0x69C3FA9D
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _HIDA_GetCount@4 @ 0x69CB31DA (_HIDA_GetCount@4.c)
 */

int __thiscall CFilePropSheetPage::_UpdateProgressBar(CFilePropSheetPage *this)
{
  int result; // eax
  int v3; // ebx
  int v4; // eax
  int v5; // edx
  int v6; // ecx
  int (__thiscall *v7)(_DWORD, int, int, int); // esi
  int Count; // [esp-8h] [ebp-10h]

  result = -2147024809;
  v3 = *((_DWORD *)this + 9);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 331);
    v5 = *((_DWORD *)this + 343) + 1;
    *((_DWORD *)this + 343) = v5;
    if ( v4 == *((_DWORD *)this + 324) && *((_DWORD *)this + 332) == *((_DWORD *)this + 325) )
    {
      v6 = *((_DWORD *)this + 317);
      v7 = *(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v3 + 32);
      if ( *((_DWORD *)this + 318) )
      {
        return v7(v7, v3, v5, *(_DWORD *)(v6 + 24) + *(_DWORD *)(v6 + 28));
      }
      else
      {
        Count = HIDA_GetCount(*(HGLOBAL *)(v6 + 628));
        return v7(v7, v3, *((_DWORD *)this + 343), Count);
      }
    }
    else
    {
      return (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v3 + 36))(
               *(_DWORD *)(*(_DWORD *)v3 + 36),
               v3,
               *((_DWORD *)this + 10),
               *((_DWORD *)this + 11),
               *(_DWORD *)(*((_DWORD *)this + 317) + 648),
               *(_DWORD *)(*((_DWORD *)this + 317) + 652));
    }
  }
  return result;
}
