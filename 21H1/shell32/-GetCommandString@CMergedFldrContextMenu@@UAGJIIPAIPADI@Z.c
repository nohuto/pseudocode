/*
 * XREFs of ?GetCommandString@CMergedFldrContextMenu@@UAGJIIPAIPADI@Z @ 0x69B63430
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z @ 0x69A2B134 (-SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z.c)
 */

int __stdcall CMergedFldrContextMenu::GetCommandString(
        CMergedFldrContextMenu *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        struct ICIVERBTOIDMAP *a6)
{
  int result; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned int, unsigned int, unsigned int *, char *, struct ICIVERBTOIDMAP *); // ecx
  char *v8; // [esp+0h] [ebp-4h]
  unsigned int savedregs; // [esp+4h] [ebp+0h]

  if ( a3 && a3 != 4 || (result = SHMapCmdIDToVerb(a3, (unsigned int)&off_69827F70, a5, a6, v8, savedregs), result < 0) )
  {
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int, unsigned int *, char *, struct ICIVERBTOIDMAP *))(**((_DWORD **)this + 4) + 20);
    return v7(v7, *((_DWORD *)this + 4), a2, a3, a4, a5, a6);
  }
  return result;
}
