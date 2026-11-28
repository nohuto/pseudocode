/*
 * XREFs of ?BindToObject@CCommandFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x698C79A0
 * Callers:
 *     ?BindToStorage@CCommandFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BBD8C0 (-BindToStorage@CCommandFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x698C7A52 (-_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateFolder@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BBE81B (-_CreateFolder@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CCommandFolder::BindToObject(
        CCommandFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // edi
  int v6; // eax
  bool v7; // zf
  _WORD *v8; // eax
  int Folder; // eax
  const struct _ITEMIDLIST_RELATIVE *v11; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v13; // [esp+0h] [ebp-2Ch]
  struct _ITEMID_CHILD **v14; // [esp+4h] [ebp-28h]
  const struct _GUID *v15; // [esp+4h] [ebp-28h]
  const struct _GUID *v16; // [esp+4h] [ebp-28h]
  unsigned int v17; // [esp+10h] [ebp-1Ch]
  const struct _ITEMID_CHILD *pv; // [esp+20h] [ebp-Ch]
  void *v19; // [esp+24h] [ebp-8h] BYREF

  *a5 = 0;
  v19 = a2;
  v5 = SHILCloneFirst(v11, v14);
  if ( v5 >= 0 )
  {
    v6 = *(unsigned __int16 *)v19;
    v7 = (char *)v19 + v6 == 0;
    v8 = (char *)v19 + v6;
    v17 = (unsigned int)v8;
    if ( !v7 && *v8 )
    {
      v5 = CCommandFolder::_CreateFolder(this, pv, &_GUID_000214e6_0000_0000_c000_000000000046, &v19);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct IBindCtx *, const struct _GUID *, void **))(*(_DWORD *)v19 + 20))(
               *(_DWORD *)(*(_DWORD *)v19 + 20),
               v19,
               v17,
               a3,
               a4,
               a5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
      }
      goto LABEL_8;
    }
    if ( IsEqualGUID(v12, v15) )
    {
      Folder = CCommandFolder::_CreateFolder(this, pv, a4, a5);
    }
    else
    {
      if ( !IsEqualGUID(v13, v16) )
      {
        v5 = -2147467262;
        goto LABEL_8;
      }
      Folder = CCommandFolder::_GetCommandFromItemID(this, pv, a4, a5);
    }
    v5 = Folder;
LABEL_8:
    CoTaskMemFree(pv);
  }
  return v5;
}
