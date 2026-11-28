/*
 * XREFs of ?_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z @ 0x69925DD0
 * Callers:
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AAEPBGI@Z @ 0x6990453A (-_GetVerb@CRegistryVerbsContextMenu@@AAEPBGI@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z @ 0x69904566 (-_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AAEIXZ @ 0x69925DB0 (-_VerbCount@CRegistryVerbsContextMenu@@AAEIXZ.c)
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z @ 0x6995D800 (-GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z.c)
 * Callees:
 *     _IsExplorerModeBrowser@4 @ 0x698FA727 (_IsExplorerModeBrowser@4.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QAEJIPAUIUnknown@@PAUIAssociationElement@@PAUHKEY__@@PBG@Z @ 0x698FD67C (-GetRegistryVerbs@CRegistryVerbArray@@QAEJIPAUIUnknown@@PAUIAssociationElement@@PAUHKEY__@@PBG@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x698FD939 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AAEJXZ @ 0x698FDCE1 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DeleteItem@CRegistryVerbArray@@QAEHH@Z @ 0x69C2CEA6 (-DeleteItem@CRegistryVerbArray@@QAEHH@Z.c)
 */

void *__thiscall CRegistryVerbsContextMenu::_EnsureVerbs(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  unsigned int v3; // ecx
  unsigned int **v4; // ebx
  unsigned int *v5; // eax
  void *result; // eax
  void *v7; // eax
  void *v8; // edi
  int v9; // eax
  const unsigned __int16 *v10; // eax
  unsigned int v11; // edi
  int v12; // edi
  bool v13; // zf
  unsigned int v14; // [esp+0h] [ebp-10h]
  const char *v15; // [esp+4h] [ebp-Ch]
  int v16; // [esp+8h] [ebp-8h]

  v3 = 0;
  v4 = (unsigned int **)((char *)this + 64);
  v5 = (unsigned int *)*((_DWORD *)this + 16);
  if ( v5 )
  {
LABEL_2:
    v3 = *v5;
    return a2 < v3 ? 0 : (void *)-2147467259;
  }
  if ( !*((_DWORD *)this + 15) )
  {
LABEL_18:
    if ( !v5 )
      return a2 < v3 ? 0 : (void *)-2147467259;
    goto LABEL_2;
  }
  v7 = (void *)CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  v8 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\assocmenu.cpp", v7, v14, v15, v16);
    return v8;
  }
  v9 = *((_DWORD *)this + 22) & 4;
  if ( !v9 )
  {
    v9 = IsExplorerModeBrowser(*((IUnknown **)this + 9));
    if ( !v9 )
    {
LABEL_9:
      v10 = L"open";
      goto LABEL_10;
    }
    *((_DWORD *)this + 22) |= 4u;
  }
  v13 = v9 == 0;
  v10 = L"Explore open";
  if ( v13 )
    goto LABEL_9;
LABEL_10:
  result = (void *)CRegistryVerbArray::GetRegistryVerbs(
                     (CRegistryVerbsContextMenu *)((char *)this + 64),
                     a2,
                     (IUnknown *)this + 3,
                     *((struct IAssociationElement **)this + 14),
                     *((HKEY *)this + 15),
                     v10);
  if ( (int)result >= 0 )
  {
    v5 = *v4;
    v3 = 0;
    if ( *v4 )
      v11 = *v5;
    else
      v11 = 0;
    v12 = v11 - 1;
    if ( v12 >= 0 )
    {
      do
      {
        if ( CRegistryVerbsContextMenu::_ShouldRemoveVerb((IUnknown **)this, v12) )
          CRegistryVerbArray::DeleteItem((CRegistryVerbsContextMenu *)((char *)this + 64), v12);
        --v12;
      }
      while ( v12 >= 0 );
      v5 = *v4;
      v3 = 0;
    }
    goto LABEL_18;
  }
  return result;
}
