/*
 * XREFs of CreateInstance_CAddMediaServerCommand_ @ 0x69A964C7
 * Callers:
 *     _CAddMediaServerCommand_CreateInstance@12 @ 0x69A9FEF0 (_CAddMediaServerCommand_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CAddMediaServerCommand@@QAE@XZ @ 0x69A96C55 (--0CAddMediaServerCommand@@QAE@XZ.c)
 */

int __fastcall CreateInstance_CAddMediaServerCommand_(int a1, _DWORD *a2)
{
  CAddMediaServerCommand *v3; // eax
  CAddMediaServerCommand *v4; // edi
  int v5; // ebx

  *a2 = 0;
  v3 = (CAddMediaServerCommand *)operator new(0x3Cu);
  if ( v3 )
    v4 = CAddMediaServerCommand::CAddMediaServerCommand(v3);
  else
    v4 = 0;
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, CAddMediaServerCommand *))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
    v5 = (**(int (__thiscall ***)(_DWORD, CAddMediaServerCommand *, int, _DWORD *))v4)(**(_DWORD **)v4, v4, a1, a2);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, CAddMediaServerCommand *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v5;
}
