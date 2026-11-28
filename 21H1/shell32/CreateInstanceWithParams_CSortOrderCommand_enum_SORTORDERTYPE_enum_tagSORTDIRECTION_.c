/*
 * XREFs of CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_ @ 0x69B180DD
 * Callers:
 *     _CSortAscendingCommand_CreateInstance@12 @ 0x69B19F60 (_CSortAscendingCommand_CreateInstance@12.c)
 *     _CSortDescendingCommand_CreateInstance@12 @ 0x69B19FD0 (_CSortDescendingCommand_CreateInstance@12.c)
 *     _CSortGroupsAscendingCommand_CreateInstance@12 @ 0x69B1A010 (_CSortGroupsAscendingCommand_CreateInstance@12.c)
 *     _CSortGroupsDescendingCommand_CreateInstance@12 @ 0x69B1A050 (_CSortGroupsDescendingCommand_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CSortOrderCommand@@QAE@W4SORTORDERTYPE@@H@Z @ 0x69B1835D (--0CSortOrderCommand@@QAE@W4SORTORDERTYPE@@H@Z.c)
 */

int __fastcall CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_(
        _DWORD *a1,
        _DWORD *a2,
        unsigned int a3,
        _DWORD *a4)
{
  LPVOID v6; // eax
  _DWORD **v7; // edi
  int v8; // ebx

  *a4 = 0;
  v6 = operator new(0x44u);
  if ( v6 )
    v7 = (_DWORD **)CSortOrderCommand::CSortOrderCommand(v6, *a1, *a2);
  else
    v7 = 0;
  if ( v7 )
  {
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[1])((*v7)[1], v7);
    v8 = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, _DWORD *))**v7)(**v7, v7, a3, a4);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[2])((*v7)[2], v7);
  return v8;
}
