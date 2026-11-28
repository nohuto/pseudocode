/*
 * XREFs of ?SHInvokeCommandOnContextMenu2@@YGJPAUHWND__@@PAUIUnknown@@PAUIContextMenu@@KIPBDPBGPBUtagPOINT@@@Z @ 0x69A9B625
 * Callers:
 *     ?_OnDefaultVerb@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E380 (-_OnDefaultVerb@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?s_DoInvokeVerb@@YGKPAX@Z @ 0x69CB7660 (-s_DoInvokeVerb@@YGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?IContextMenu_SetInvokeVerbs@@YGJPAUIContextMenu@@QBQBGI@Z @ 0x69A37D37 (-IContextMenu_SetInvokeVerbs@@YGJPAUIContextMenu@@QBQBGI@Z.c)
 */

int __userpurge SHInvokeCommandOnContextMenu2@<eax>(
        IUnknown *a1@<edx>,
        int a2@<ecx>,
        IUnknown *punk,
        struct IUnknown *a4,
        struct IContextMenu *a5,
        const CHAR *psz,
        const WCHAR *a7,
        const char *a8,
        const unsigned __int16 *a9,
        const struct tagPOINT *a10)
{
  const CHAR *v10; // ebx
  int v12; // esi
  HMENU v13; // ebx
  UINT MenuDefaultItem; // eax
  int v15; // eax
  int v16; // ecx
  size_t v18; // [esp-4h] [ebp-170h]
  unsigned int v19; // [esp+4h] [ebp-168h]
  HMENU hMenu; // [esp+1Ch] [ebp-150h]
  unsigned int v23; // [esp+20h] [ebp-14Ch] BYREF
  _DWORD v24[15]; // [esp+24h] [ebp-148h] BYREF
  LPWSTR ppwsz; // [esp+60h] [ebp-10Ch] BYREF
  CHAR pszDst[260]; // [esp+64h] [ebp-108h] BYREF

  v10 = psz;
  hMenu = CreatePopupMenu();
  if ( !hMenu )
    return -2147024882;
  if ( a1 )
    IUnknown_SetSite(punk, a1);
  ppwsz = 0;
  if ( psz && SHStrDupA(psz, &ppwsz) >= 0 )
    IContextMenu_SetInvokeVerbs(
      (int)&ppwsz,
      punk,
      (struct IContextMenu *)1,
      (const unsigned __int16 *const *const)HIDWORD(v18),
      v19);
  v12 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, unsigned int))punk->__vftable[1].QueryInterface)(
          punk->__vftable[1].QueryInterface,
          punk,
          hMenu,
          0,
          1,
          0x7FFF,
          (unsigned int)a5 | (psz != 0 ? 2048 : 1));
  if ( v12 < 0 )
    goto LABEL_23;
  if ( psz )
  {
LABEL_12:
    LODWORD(v18) = 60;
    v23 = 64;
    memset(v24, 0, v18);
    if ( ppwsz || a7 )
    {
      v15 = 0x4000;
      v16 = 536887296;
    }
    else
    {
      v15 = 0;
      v16 = 0x20000000;
    }
    v24[2] = v10;
    v24[0] = (unsigned int)a4 | v15;
    v24[1] = a2;
    v24[5] = 1;
    v24[11] = a7;
    v24[9] = ppwsz;
    if ( a8 )
    {
      v24[13] = *(_DWORD *)a8;
      v24[14] = *((_DWORD *)a8 + 1);
      v24[0] = (unsigned int)a4 | v16;
    }
    if ( a7 && SHUnicodeToAnsi(a7, pszDst, 260) >= 0 )
      v24[4] = pszDst;
    v12 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int *))punk->__vftable[1].AddRef)(
            punk->__vftable[1].AddRef,
            punk,
            &v23);
LABEL_23:
    v13 = hMenu;
    goto LABEL_24;
  }
  v13 = hMenu;
  MenuDefaultItem = GetMenuDefaultItem(hMenu, 0, 0);
  if ( MenuDefaultItem != -1 )
  {
    v10 = (const CHAR *)(unsigned __int16)(MenuDefaultItem - 1);
    goto LABEL_12;
  }
  v12 = -2147467259;
LABEL_24:
  if ( a1 )
    IUnknown_SetSite(punk, 0);
  CoTaskMemFree(ppwsz);
  DestroyMenu(v13);
  return v12;
}
