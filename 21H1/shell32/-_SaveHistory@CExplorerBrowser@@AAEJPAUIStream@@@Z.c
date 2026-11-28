/*
 * XREFs of ?_SaveHistory@CExplorerBrowser@@AAEJPAUIStream@@@Z @ 0x69AB1DBD
 * Callers:
 *     ?SaveHistoryEx@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB0D20 (-SaveHistoryEx@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CExplorerBrowser::_SaveHistory(unsigned __int16 **this, struct IStream *pstm)
{
  CExplorerBrowser *v2; // esi
  unsigned __int16 *v3; // ecx
  ULONG v4; // eax
  int v5; // ecx
  HRESULT v6; // edi
  void *v7; // ecx
  void *v10; // [esp+10h] [ebp-28h] BYREF
  void *v11; // [esp+14h] [ebp-24h] BYREF
  ULONG pv; // [esp+18h] [ebp-20h] BYREF
  ULONG cb; // [esp+1Ch] [ebp-1Ch]
  unsigned int v14[4]; // [esp+20h] [ebp-18h] BYREF
  int v15; // [esp+30h] [ebp-8h]

  v2 = (CExplorerBrowser *)this;
  pv = 28;
  memset(v14, 0, sizeof(v14));
  v3 = this[40];
  v15 = 0;
  v4 = ILGetSizeAndDepth(v3, 0);
  v5 = *((_DWORD *)v2 + 38);
  cb = v4;
  v11 = 0;
  if ( v5 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, void **))(*(_DWORD *)v5 + 60))(
           *(_DWORD *)(*(_DWORD *)v5 + 60),
           v5,
           0,
           &_GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
           &v11) >= 0
      && (**(int (__thiscall ***)(_DWORD, unsigned __int16 *, GUID *, void **))this[38])(
           **(_DWORD **)this[38],
           this[38],
           &_GUID_87d605e0_c511_11cf_89a9_00a0c9054129,
           &v10) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11 + 12))(
             *(_DWORD *)(*(_DWORD *)v11 + 12),
             v11,
             v14) >= 0 )
        v15 = 1;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    v2 = (CExplorerBrowser *)this;
  }
  v6 = IStream_Write(pstm, &pv, pv);
  if ( v6 < 0 )
    goto LABEL_13;
  v6 = IStream_Write(pstm, *((const void **)v2 + 40), cb);
  if ( v6 < 0 )
    goto LABEL_13;
  v7 = v11;
  if ( v11 && v15 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, struct IStream *))(*(_DWORD *)v11 + 20))(
           *(_DWORD *)(*(_DWORD *)v11 + 20),
           v11,
           pstm);
LABEL_13:
    v7 = v11;
  }
  v11 = 0;
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v6;
}
