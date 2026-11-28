/*
 * XREFs of ?BindToObject@CLayoutFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B135C0
 * Callers:
 *     ?BindToStorage@CLayoutFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B136A0 (-BindToStorage@CLayoutFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B14770 (-ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateFolder@CLayoutFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B15448 (-_CreateFolder@CLayoutFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CLayoutFolder::BindToObject(
        CLayoutFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *riid,
        void **a5)
{
  void **v5; // ecx
  IID *v6; // edx
  char *v7; // eax
  const struct _ITEMID_CHILD *v8; // edi
  int v9; // eax
  bool v10; // zf
  _WORD *v11; // eax
  int Folder; // ebx
  unsigned int v14; // [esp+Ch] [ebp-18h]
  void *ppv; // [esp+1Ch] [ebp-8h] BYREF

  v5 = a5;
  v6 = riid;
  v7 = 0;
  *a5 = 0;
  if ( a2 )
  {
    v7 = ILCloneCB(*(unsigned __int16 *)a2, a2, (int)a2);
    v5 = a5;
    v6 = riid;
  }
  v8 = (const struct _ITEMID_CHILD *)v7;
  if ( !v7 )
    return -2147024882;
  v9 = *(unsigned __int16 *)a2;
  v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + v9) == 0;
  v11 = (_WORD *)((char *)a2 + v9);
  v14 = (unsigned int)v11;
  if ( v10 || !*v11 )
  {
    Folder = CLayoutFolder::_CreateFolder((CLayoutFolder *)((char *)this - 20), v8, v6, v5);
  }
  else
  {
    Folder = CLayoutFolder::_CreateFolder(
               (CLayoutFolder *)((char *)this - 20),
               v8,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               &ppv);
    if ( Folder >= 0 )
    {
      Folder = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct IBindCtx *, struct _GUID *, void **))(*(_DWORD *)ppv + 20))(
                 *(_DWORD *)(*(_DWORD *)ppv + 20),
                 ppv,
                 v14,
                 a3,
                 riid,
                 a5);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  CoTaskMemFree(v8);
  return Folder;
}
