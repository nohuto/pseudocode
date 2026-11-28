/*
 * XREFs of ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z @ 0x1803C8AEC
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x1803C9DE0 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     atexit @ 0x1801145EC (atexit.c)
 *     _Init_thread_footer @ 0x180114878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801148E0 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CRegTreeOptions::ShouldIncludeViewOption(CRegTreeOptions *this, const unsigned __int16 *a2)
{
  char v3; // di
  wchar_t **v4; // rbx
  wchar_t *v5; // rcx
  char v6; // al

  if ( dword_1807067FC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1807067FC);
    if ( dword_1807067FC == -1 )
    {
      atexit(CRegTreeOptions::ShouldIncludeViewOption_::_2_::_dynamic_atexit_destructor_for__velocityViewOptions__);
      Init_thread_footer(&dword_1807067FC);
    }
  }
  v3 = 1;
  v4 = &off_1806FE450;
  while ( !wcsstr(a2, *v4) )
  {
    v4 += 17;
    if ( v4 == (wchar_t **)&CMetadataElement::c_rgclsidSuppressedMultiSelection )
      return v3;
  }
  v5 = v4[15];
  if ( !v5 )
    __fastfail(7u);
  v6 = (*(__int64 (__fastcall **)(wchar_t *))(*(_QWORD *)v5 + 32LL))(v5);
  v3 = *((_BYTE *)v4 + 128);
  if ( !v6 )
    return v3 == 0;
  return v3;
}
