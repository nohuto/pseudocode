/*
 * XREFs of ?_FindByGUID@CCommandFolder@@AAEJABU_GUID@@PAPAUIExplorerCommand@@PAI@Z @ 0x69BBEB41
 * Callers:
 *     ?_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x698C7A52 (-_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?ParseDisplayName@CCommandFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BBE3B0 (-ParseDisplayName@CCommandFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3.c)
 *     ?_AdjustPosition@CCommandFolder@@AAEXXZ @ 0x69BBE578 (-_AdjustPosition@CCommandFolder@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCommandFolder::_FindByGUID(
        CCommandFolder *this,
        const struct _GUID *a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  CCommandFolder *v4; // esi
  unsigned int v5; // eax
  int v6; // edi
  int v7; // ecx
  int v8; // edx
  unsigned int v9; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-34h]
  const struct _GUID *v12; // [esp+4h] [ebp-30h]
  int v14; // [esp+14h] [ebp-20h]
  unsigned int v15; // [esp+18h] [ebp-1Ch]
  unsigned int v16[4]; // [esp+1Ch] [ebp-18h] BYREF

  v4 = this;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = -1;
  v5 = 0;
  v6 = -2147467259;
  v7 = 0;
  v15 = 0;
  v14 = 0;
  while ( v5 < *((_DWORD *)v4 + 10) )
  {
    v8 = *(_DWORD *)(v7 + *((_DWORD *)v4 + 9));
    if ( v8 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v8 + 24))(
             *(_DWORD *)(*(_DWORD *)v8 + 24),
             v8,
             v16) >= 0
        && IsEqualGUID(v11, v12) )
      {
        if ( a3 )
          v6 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IExplorerCommand **))(v14
                                                                                             + *((_DWORD *)this + 9)))(
                 ***(_DWORD ***)(v14 + *((_DWORD *)this + 9)),
                 *(_DWORD *)(v14 + *((_DWORD *)this + 9)),
                 &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 a3);
        else
          v6 = 0;
        v9 = v15;
        v7 = v14;
        v4 = this;
        if ( v6 >= 0 && a4 )
          *a4 = v15;
        goto LABEL_18;
      }
      v4 = this;
      v7 = v14;
    }
    v9 = v15;
LABEL_18:
    v5 = v9 + 1;
    v7 += 12;
    v15 = v5;
    v14 = v7;
    if ( v6 >= 0 )
      return v6;
  }
  return v6;
}
