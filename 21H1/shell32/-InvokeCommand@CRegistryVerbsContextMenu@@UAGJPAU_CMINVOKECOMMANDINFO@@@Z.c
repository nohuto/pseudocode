/*
 * XREFs of ?InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69904CA0
 * Callers:
 *     _HDXA_LetHandlerProcessCommandEx@16 @ 0x69904F1F (_HDXA_LetHandlerProcessCommandEx@16.c)
 * Callees:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AAEXI@Z @ 0x698F28F2 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AAEXI@Z.c)
 *     _ICI2ICIX@12 @ 0x69904A70 (_ICI2ICIX@12.c)
 *     ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@PAI@Z @ 0x69904B8C (-_MapVerbForInvoke@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@PAI@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x69904BD1 (-_Execute@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z @ 0x6992165F (-_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?DataObj_GetPath@@YGJPAUIDataObject@@PAGI@Z @ 0x69A73143 (-DataObj_GetPath@@YGJPAUIDataObject@@PAGI@Z.c)
 *     _IsImmersiveUICaller@4 @ 0x69AA1D92 (_IsImmersiveUICaller@4.c)
 *     _SHExecuteErrorMessageBox@20 @ 0x69AD6C50 (_SHExecuteErrorMessageBox@20.c)
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x69B17687 (-_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 */

int __stdcall CRegistryVerbsContextMenu::InvokeCommand(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFO *Src)
{
  signed int v2; // edi
  int v3; // eax
  CRegistryVerbsContextMenu *v4; // ecx
  int v5; // eax
  struct _CMINVOKECOMMANDINFO *v7; // ebx
  int hwnd; // ebx
  BOOL v9; // eax
  size_t v10; // [esp-4h] [ebp-26Ch]
  unsigned __int16 *v11; // [esp+0h] [ebp-268h]
  unsigned int v12; // [esp+4h] [ebp-264h]
  unsigned int v13; // [esp+Ch] [ebp-25Ch] BYREF
  struct _CMINVOKECOMMANDINFO *v14; // [esp+10h] [ebp-258h]
  HLOCAL hMem; // [esp+14h] [ebp-254h] BYREF
  struct _CMINVOKECOMMANDINFOEX v16; // [esp+18h] [ebp-250h] BYREF
  _WORD v17[262]; // [esp+58h] [ebp-210h] BYREF

  LODWORD(v10) = 60;
  v14 = Src;
  v16.cbSize = 64;
  memset(&v16.fMask, 0, v10);
  v2 = ICI2ICIX((int *)Src, (LPCCH *)&v16, (int *)&hMem);
  if ( v2 >= 0 )
  {
    *((_DWORD *)this + 23) = Src->hwnd;
    *((_DWORD *)this + 22) = Src->fMask;
    v3 = CRegistryVerbsContextMenu::_MapVerbForInvoke((CRegistryVerbsContextMenu *)((char *)this - 4), &v16, &v13);
    v4 = (CRegistryVerbsContextMenu *)((char *)this - 4);
    if ( v3 < 0 )
    {
      v2 = CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu(v4, &v16);
    }
    else
    {
      v5 = CRegistryVerbsContextMenu::_Execute((HDSA *)v4, (IUnknown *)&v16, v13);
      v2 = v5;
      if ( v5 < 0 )
      {
        if ( v5 != -2147023673 && v5 != -2144927744 )
        {
          v7 = v14;
          if ( (v14->fMask & 0x400) == 0 )
          {
            if ( *((_DWORD *)this + 10) )
              DataObj_GetPath((struct IDataObject *)0x104, v11, v12);
            else
              v17[0] = 0;
            hwnd = (int)v7->hwnd;
            v9 = *((_BYTE *)this + 104)
              || !(unsigned __int8)IsImmersiveUICaller(this != (CRegistryVerbsContextMenu *)4 ? (char *)this + 8 : 0);
            SHExecuteErrorMessageBox((int)v17, v9, hwnd, v2, 0, (int)v17);
          }
        }
      }
      else if ( (v14->fMask & 0x4000000) != 0
             && !CRegistryVerbsContextMenu::_IsValuePresent(
                   (CRegistryVerbsContextMenu *)((char *)this - 4),
                   v13,
                   L"ProgrammaticAccessOnly") )
      {
        CRegistryVerbsContextMenu::_AddToRecentDocs((HDSA *)this - 1, v13);
      }
    }
    LocalFree(hMem);
  }
  return v2;
}
