/*
 * XREFs of ?Next@CEnumFolderItemVerbs@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CC7E40
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CFolderItemVerb_Create@@YGJPAVCFolderItemVerbs@@IPAPAUFolderItemVerb@@@Z @ 0x69CC7638 (-CFolderItemVerb_Create@@YGJPAVCFolderItemVerbs@@IPAPAUFolderItemVerb@@@Z.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 */

int __stdcall CEnumFolderItemVerbs::Next(
        CEnumFolderItemVerbs *this,
        unsigned int a2,
        struct tagVARIANT *a3,
        unsigned int *a4)
{
  struct tagVARIANT *v4; // ebx
  unsigned int *v5; // edi
  unsigned int MenuItemCount; // eax
  int v8; // ecx
  unsigned int v9; // edi
  UINT MenuItemID; // eax
  HRESULT SafeForScripting; // eax
  unsigned int v12; // eax
  struct IUnknown **v13; // [esp+0h] [ebp-20h]
  struct FolderItemVerb **v14; // [esp+4h] [ebp-1Ch]
  unsigned int v15; // [esp+10h] [ebp-10h]
  unsigned int nPos; // [esp+14h] [ebp-Ch]
  unsigned int nPosa; // [esp+14h] [ebp-Ch]
  void *ppv; // [esp+18h] [ebp-8h] BYREF

  v15 = 0;
  v4 = a3;
  v5 = a4;
  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return -2147467261;
  }
  if ( !a3 || *((_DWORD *)this + 4) >= (unsigned int)GetMenuItemCount(*(HMENU *)(*((_DWORD *)this + 5) + 44)) )
    return 1;
  nPos = *((_DWORD *)this + 4);
  MenuItemCount = GetMenuItemCount(*(HMENU *)(*((_DWORD *)this + 5) + 44));
  v8 = nPos;
  if ( nPos < MenuItemCount )
  {
    v9 = a2;
    do
    {
      if ( !v9 )
        break;
      MenuItemID = GetMenuItemID(*(HMENU *)(*((_DWORD *)this + 5) + 44), v8);
      SafeForScripting = CFolderItemVerb_Create(
                           MenuItemID,
                           *((struct CFolderItemVerbs **)this + 5),
                           &ppv,
                           (unsigned int)v13,
                           v14);
      if ( SafeForScripting >= 0 && *((_DWORD *)this + 2) )
        SafeForScripting = MakeSafeForScripting(v13);
      ++*((_DWORD *)this + 4);
      if ( SafeForScripting >= 0 )
      {
        v4->lVal = (LONG)ppv;
        v4->vt = 9;
        ++v4;
        ++v15;
        --v9;
      }
      nPosa = *((_DWORD *)this + 4);
      v12 = GetMenuItemCount(*(HMENU *)(*((_DWORD *)this + 5) + 44));
      v8 = nPosa;
    }
    while ( nPosa < v12 );
    v5 = a4;
  }
  if ( v5 )
    *v5 = v15;
  return 0;
}
