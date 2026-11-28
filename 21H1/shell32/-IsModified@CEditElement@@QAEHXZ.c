/*
 * XREFs of ?IsModified@CEditElement@@QAEHXZ @ 0x69BF3BBF
 * Callers:
 *     ?_Remember@CPreviewMetadataInner@@MAEXPAVCMetadataElement@@@Z @ 0x69BECB20 (-_Remember@CPreviewMetadataInner@@MAEXPAVCMetadataElement@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CEditElement::IsModified(CEditElement *this)
{
  int v1; // ecx
  unsigned int result; // eax
  unsigned int v3; // [esp+0h] [ebp-8h] BYREF

  v1 = *((_DWORD *)this + 63);
  result = 0;
  v3 = 0;
  if ( v1 )
  {
    (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v1 + 76))(*(_DWORD *)(*(_DWORD *)v1 + 76), v1, &v3);
    return v3;
  }
  return result;
}
