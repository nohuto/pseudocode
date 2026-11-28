/*
 * XREFs of ?GetDisplayNameOf@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B13CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CLayoutFolder::GetDisplayNameOf(
        CLayoutFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  char v4; // bl
  HRESULT StringProperty; // ecx
  unsigned __int16 *v6; // ecx
  unsigned __int16 *v8; // [esp+0h] [ebp-630h]
  unsigned int v9; // [esp+0h] [ebp-630h]
  unsigned int v10; // [esp+4h] [ebp-62Ch]
  unsigned int *v11; // [esp+4h] [ebp-62Ch]
  WCHAR StackCookie[262]; // [esp+Ch] [ebp-624h] BYREF
  WCHAR pszBuf[260]; // [esp+218h] [ebp-418h] BYREF
  unsigned __int16 v14[262]; // [esp+420h] [ebp-210h] BYREF

  v4 = 1;
  if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
  {
    StringProperty = GetStringProperty(
                       a2,
                       this != (CLayoutFolder *)20 ? this : 0,
                       (struct _tagpropertykey *)&PKEY_ItemNameDisplay,
                       &StackCookie[2],
                       0x104u,
                       v8,
                       v10);
    if ( (a3 & 0xC000) == 0xC000 )
      v4 = (a3 & 1) != 0;
  }
  else
  {
    StringProperty = GetStringProperty(
                       a2,
                       this != (CLayoutFolder *)20 ? this : 0,
                       (struct _tagpropertykey *)&PKEY_InternalName,
                       &StackCookie[2],
                       0x104u,
                       v8,
                       v10);
    v4 = a3 & 1;
  }
  if ( StringProperty >= 0 )
  {
    if ( !v4 )
    {
      StringProperty = SHGetNameAndFlagsW(
                         (IBindCtx_vtbl *)a3,
                         *((const ITEMIDLIST **)this + 8),
                         pszBuf,
                         0x104u,
                         0,
                         v9,
                         v11);
      if ( StringProperty < 0 )
        return StringProperty;
      StringProperty = StringCchPrintfW((va_list)this, v14, 260, L"%s\\%s", pszBuf, &StackCookie[2]);
    }
    if ( StringProperty >= 0 )
    {
      v6 = &StackCookie[2];
      if ( !v4 )
        v6 = v14;
      a4->uType = 0;
      return SHStrDupW(v6, &a4->pOleStr);
    }
  }
  return StringProperty;
}
