/*
 * XREFs of CreateInstance_CColumnListCommand_CSelectSortByColumnCommand___ @ 0x69B179A1
 * Callers:
 *     _CSortByColumnCommand_CreateInstance@12 @ 0x69B19FA0 (_CSortByColumnCommand_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0?$CColumnListCommand@VCSelectSortByColumnCommand@@@@QAE@XZ @ 0x69B181C5 (--0-$CColumnListCommand@VCSelectSortByColumnCommand@@@@QAE@XZ.c)
 */

int __fastcall CreateInstance_CColumnListCommand_CSelectSortByColumnCommand___(int a1, _DWORD *a2)
{
  LPVOID v3; // eax
  _DWORD **v4; // edi
  int v5; // ebx

  *a2 = 0;
  v3 = operator new(0x3Cu);
  if ( v3 )
    v4 = (_DWORD **)CColumnListCommand<CSelectSortByColumnCommand>::CColumnListCommand<CSelectSortByColumnCommand>((unsigned int)v3);
  else
    v4 = 0;
  if ( v4 )
  {
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v4)[1])((*v4)[1], v4);
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, int, _DWORD *))**v4)(**v4, v4, a1, a2);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v4)[2])((*v4)[2], v4);
  return v5;
}
