/*
 * XREFs of ___scrt_is_nonwritable_in_current_image @ 0x6997C3AB
 * Callers:
 *     dllmain_crt_process_attach @ 0x6997BAB5 (dllmain_crt_process_attach.c)
 * Callees:
 *     find_pe_section @ 0x6997C18D (find_pe_section.c)
 *     __SEH_prolog4 @ 0x6997CAE0 (__SEH_prolog4.c)
 */

bool __cdecl __scrt_is_nonwritable_in_current_image(int a1)
{
  int pe_section; // eax
  bool result; // al

  result = 0;
  if ( _ImageBase.e_magic == 23117
    && *(_DWORD *)((char *)&_ImageBase.e_magic + _ImageBase.e_lfanew) == 17744
    && *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 267 )
  {
    pe_section = find_pe_section((int)&_ImageBase, a1 - (_DWORD)&_ImageBase);
    if ( pe_section )
    {
      if ( *(int *)(pe_section + 36) >= 0 )
        return 1;
    }
  }
  return result;
}
