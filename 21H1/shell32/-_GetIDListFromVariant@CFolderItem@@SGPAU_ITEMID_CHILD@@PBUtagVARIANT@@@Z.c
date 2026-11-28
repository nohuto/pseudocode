/*
 * XREFs of ?_GetIDListFromVariant@CFolderItem@@SGPAU_ITEMID_CHILD@@PBUtagVARIANT@@@Z @ 0x69CC8293
 * Callers:
 *     ?GetDetailsOf@CFolder@@UAGJUtagVARIANT@@HPAPAG@Z @ 0x69CCADC0 (-GetDetailsOf@CFolder@@UAGJUtagVARIANT@@HPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CFolderItem@@UAGKXZ @ 0x69CC8030 (-Release@CFolderItem@@UAGKXZ.c)
 */

struct _ITEMID_CHILD *__thiscall CFolderItem::_GetIDListFromVariant(_DWORD *this)
{
  int v1; // ebx
  _DWORD *v2; // esi
  _DWORD **v3; // ecx
  _DWORD ***v5; // [esp+18h] [ebp-10h]
  CFolderItem *v6; // [esp+20h] [ebp-8h] BYREF

  v1 = 0;
  if ( this )
  {
    if ( *(_WORD *)this != 16396 || (v2 = (_DWORD *)this[2]) == 0 )
      v2 = this;
    v5 = (_DWORD ***)v2[2];
    if ( (unsigned __int16)*v2 == 9 )
    {
      v3 = (_DWORD **)v2[2];
    }
    else
    {
      if ( (unsigned __int16)*v2 != 16393 || !v5 )
        return (struct _ITEMID_CHILD *)v1;
      v3 = *v5;
    }
    if ( v3
      && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, CFolderItem **))**v3)(**v3, v3, &CLSID_ShellFolderItem, &v6) >= 0 )
    {
      v1 = *((_DWORD *)v6 + 12);
      CFolderItem::Release(v6);
    }
  }
  return (struct _ITEMID_CHILD *)v1;
}
