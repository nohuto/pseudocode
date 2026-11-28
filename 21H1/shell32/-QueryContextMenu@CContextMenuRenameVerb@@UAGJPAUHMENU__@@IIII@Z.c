/*
 * XREFs of ?QueryContextMenu@CContextMenuRenameVerb@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6B80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z @ 0x69A76125 (-GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z.c)
 */

int __stdcall CContextMenuRenameVerb::QueryContextMenu(
        CContextMenuRenameVerb *this,
        HMENU hmenu,
        unsigned int a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6)
{
  int (__thiscall *v6)(_DWORD, _DWORD, HMENU, unsigned int, HMENU, unsigned int, unsigned int); // ecx
  int result; // eax
  UINT MenuIndexForCanonicalVerb; // esi
  size_t v9; // [esp+8h] [ebp-44h]
  unsigned int v10; // [esp+Ch] [ebp-40h]
  const unsigned __int16 *v11; // [esp+10h] [ebp-3Ch]
  int v12; // [esp+18h] [ebp-34h]
  int v13; // [esp+1Ch] [ebp-30h] BYREF
  int v14; // [esp+20h] [ebp-2Ch]
  int v15; // [esp+2Ch] [ebp-20h]
  int v16; // [esp+40h] [ebp-Ch]

  v6 = *(int (__thiscall **)(_DWORD, _DWORD, HMENU, unsigned int, HMENU, unsigned int, unsigned int))(**((_DWORD **)this + 10) + 12);
  result = v6(v6, *((_DWORD *)this + 10), hmenu, a3, a4, a5, a6);
  v12 = result;
  if ( result >= 0 )
  {
    MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                  *((wchar_t **)this + 10),
                                  hmenu,
                                  a4,
                                  *((struct IContextMenu **)this + 18),
                                  v10,
                                  v11);
    if ( MenuIndexForCanonicalVerb != -1 )
    {
      LODWORD(v9) = 48;
      memset(&v13, 0, v9);
      v13 = 48;
      v14 = 2;
      GetMenuItemInfoW(hmenu, MenuIndexForCanonicalVerb, 1, (LPMENUITEMINFOW)&v13);
      *((_DWORD *)this + 17) = v15 - (_DWORD)a4;
      v16 = *((_DWORD *)this + 19);
      v14 = 64;
      SetMenuItemInfoW(hmenu, MenuIndexForCanonicalVerb, 1, (LPCMENUITEMINFOW)&v13);
    }
    return v12;
  }
  return result;
}
