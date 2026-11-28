/*
 * XREFs of _VariantToIDList@8 @ 0x69CF709D
 * Callers:
 *     ?SelectItem@CShellFolderView@@UAGJPAUtagVARIANT@@H@Z @ 0x69CC63E0 (-SelectItem@CShellFolderView@@UAGJPAUtagVARIANT@@H@Z.c)
 *     ?AddToRecent@CShellDispatch@@UAGJUtagVARIANT@@PAG@Z @ 0x69CC9870 (-AddToRecent@CShellDispatch@@UAGJUtagVARIANT@@PAG@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UAGJJPAGJUtagVARIANT@@PAPAUFolder@@@Z @ 0x69CC9900 (-BrowseForFolder@CShellDispatch@@UAGJJPAGJUtagVARIANT@@PAPAUFolder@@@Z.c)
 *     ?ExecuteFolder@CShellDispatch@@IAEJUtagVARIANT@@PBG@Z @ 0x69CC9B06 (-ExecuteFolder@CShellDispatch@@IAEJUtagVARIANT@@PBG@Z.c)
 *     ?NameSpace@CShellDispatch@@UAGJUtagVARIANT@@PAPAUFolder@@@Z @ 0x69CCA3A0 (-NameSpace@CShellDispatch@@UAGJUtagVARIANT@@PAPAUFolder@@@Z.c)
 *     ?GetUIObjectFromVariant@@YGJUtagVARIANT@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69CCB0F9 (-GetUIObjectFromVariant@@YGJUtagVARIANT@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall VariantToIDList(int a1, LPITEMIDLIST *a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    *a2 = 0;
    if ( *(_WORD *)a1 == 16396 )
    {
      if ( *(_DWORD *)(a1 + 8) )
        a1 = *(_DWORD *)(a1 + 8);
    }
    return PropVariantToIDList((unsigned __int16 *)a1, a2);
  }
  return result;
}
