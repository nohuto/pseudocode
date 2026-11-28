/*
 * XREFs of ?Item@CFolderItemVerbs@@UAGJUtagVARIANT@@PAPAUFolderItemVerb@@@Z @ 0x69CC7D70
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolderItemVerb_Create@@YGJPAVCFolderItemVerbs@@IPAPAUFolderItemVerb@@@Z @ 0x69CC7638 (-CFolderItemVerb_Create@@YGJPAVCFolderItemVerbs@@IPAPAUFolderItemVerb@@@Z.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 */

int __userpurge CFolderItemVerbs::Item@<eax>(
        struct FolderItemVerb **a1@<edi>,
        unsigned int a2@<esi>,
        CFolderItemVerbs *this,
        struct tagVARIANT a4,
        struct FolderItemVerb **ppv)
{
  CFolderItemVerbs *v6; // edi
  unsigned __int16 vt; // ax
  int v8; // ecx
  LONG lVal; // esi
  int v10; // eax
  UINT MenuItemID; // eax
  struct FolderItemVerb **v13; // [esp-4h] [ebp-Ch]

  if ( !ppv )
    return -2147024809;
  *ppv = 0;
  v13 = a1;
  v6 = this;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  vt = a4.vt;
  v8 = 0;
  lVal = a4.lVal;
  if ( a4.vt == 16396 && a4.lVal )
  {
    lVal = *(_DWORD *)(a4.lVal + 8);
    vt = *a4.pllVal;
    v6 = this;
  }
  v10 = vt - 2;
  if ( !v10 )
  {
    lVal = (__int16)lVal;
LABEL_11:
    if ( lVal >= 0 )
    {
      if ( lVal <= GetMenuItemCount(*((HMENU *)v6 + 11)) )
      {
        MenuItemID = GetMenuItemID(*((HMENU *)v6 + 11), lVal);
        CFolderItemVerb_Create(MenuItemID, v6, (void **)ppv, a2, v13);
      }
      v8 = 0;
    }
    goto LABEL_15;
  }
  if ( v10 == 1 )
    goto LABEL_11;
  v8 = -2147467263;
LABEL_15:
  if ( *ppv && *((_DWORD *)v6 + 2) )
    return MakeSafeForScripting((struct IUnknown **)v13);
  else
    return v8 == -2147467263 ? v8 : 0;
}
