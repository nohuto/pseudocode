/*
 * XREFs of ?_CopyToClipboard@CFilePropSheetPage@@AAEJXZ @ 0x69B761B1
 * Callers:
 *     ?s_SingleFilePrshtDlgCopySubclassProc@CFilePropSheetPage@@CGJPAUHWND__@@IIJIK@Z @ 0x69B81980 (-s_SingleFilePrshtDlgCopySubclassProc@CFilePropSheetPage@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddPathToClipboard@CFilePropSheetPage@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B75439 (-_AddPathToClipboard@CFilePropSheetPage@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __usercall CFilePropSheetPage::_CopyToClipboard@<eax>(CFilePropSheetPage *this@<ecx>, unsigned int a2@<ebx>)
{
  HRESULT v3; // edi
  const ITEMIDLIST *v4; // ecx
  LPDATAOBJECT pDataObj; // [esp+8h] [ebp-8h] BYREF

  v3 = -2147467259;
  v4 = (const ITEMIDLIST *)*((_DWORD *)this + 6);
  if ( v4 )
  {
    v3 = SHGetUIObjectFromFullPIDL(v4, 0, (int)&_GUID_0000010e_0000_0000_c000_000000000046, &pDataObj);
    if ( v3 >= 0 )
    {
      v3 = OleSetClipboard(pDataObj);
      if ( v3 >= 0 )
        v3 = CFilePropSheetPage::_AddPathToClipboard(this, a2, v3, *((const ITEMIDLIST **)this + 6));
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPDATAOBJECT))pDataObj->Release)(
        pDataObj->Release,
        pDataObj);
    }
  }
  return v3;
}
