/*
 * XREFs of ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x1804A0CD4
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18038B460 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x1804A0244 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ @ 0x180320B40 (-Release@CEnumExplorerCommandOverDPA@@UEAAKXZ.c)
 */

_BOOL8 __fastcall CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(
        CFilePropSheetPage *this,
        const unsigned __int16 *a2)
{
  HRESULT v4; // edi
  _QWORD *v5; // rax
  CEnumExplorerCommandOverDPA *v6; // rbx
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  v4 = -2147467259;
  v5 = operator new(0x18uLL);
  ppv = v5;
  v6 = (CEnumExplorerCommandOverDPA *)v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &CFolderAttribTreeWalker::`vftable';
    v5[2] = this;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CoCreateInstance(&CLSID_CShellTreeWalker, 0LL, 1u, &GUID_95ce8410_7027_11d1_b879_006008059382, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, const unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, 8LL, a2);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CEnumExplorerCommandOverDPA::Release(v6);
  }
  return v4 >= 0;
}
