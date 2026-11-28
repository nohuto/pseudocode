/*
 * XREFs of ?Invoke@CMultiItemsDefaultCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99C50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AAEJPAUIShellItemArray@@PAIPAPAUIContextMenu@@@Z @ 0x69A9D00D (-_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AAEJPAUIShellItemArray@@PAIPAPAUIContextMenu.c)
 *     ?_GetCurrentViewPath@@YGJPAUIUnknown@@PAGI@Z @ 0x69A9D1BD (-_GetCurrentViewPath@@YGJPAUIUnknown@@PAGI@Z.c)
 */

int __stdcall CMultiItemsDefaultCommand::Invoke(
        CMultiItemsDefaultCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v3; // edi
  size_t v5; // [esp-4h] [ebp-364h]
  struct IUnknown *v6; // [esp-4h] [ebp-364h]
  unsigned __int16 *v7; // [esp+0h] [ebp-360h]
  unsigned int v8; // [esp+4h] [ebp-35Ch]
  unsigned int v9; // [esp+8h] [ebp-358h] BYREF
  unsigned int v10[16]; // [esp+Ch] [ebp-354h] BYREF
  IUnknown *punk; // [esp+4Ch] [ebp-314h] BYREF
  WCHAR pwszSrc[260]; // [esp+50h] [ebp-310h] BYREF
  CHAR pszDst[260]; // [esp+258h] [ebp-108h] BYREF

  v3 = CMultiItemsDefaultCommand::_GetContextMenuToInvoke(
         (CMultiItemsDefaultCommand *)((char *)this - 8),
         a2,
         &v9,
         (struct IContextMenu **)&punk);
  if ( v3 >= 0 )
  {
    LODWORD(v5) = 64;
    memset(v10, 0, v5);
    v10[2] = *((_DWORD *)this + 7);
    v10[0] = 64;
    v10[3] = (unsigned __int16)(v9 - 1);
    v10[6] = 1;
    if ( _GetCurrentViewPath(v6, v7, v8) >= 0 )
    {
      SHUnicodeToAnsi(pwszSrc, pszDst, 260);
      v10[12] = (unsigned int)pwszSrc;
      v10[5] = (unsigned int)pszDst;
    }
    IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    v3 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int *))punk->__vftable[1].AddRef)(
           punk->__vftable[1].AddRef,
           punk,
           v10);
    IUnknown_SetSite(punk, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return v3;
}
