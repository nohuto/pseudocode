/*
 * XREFs of ?get_Count@CFolderItems@@UAGJPAJ@Z @ 0x69CCD020
 * Callers:
 *     ?InvokeVerbEx@CFolderItems@@UAGJUtagVARIANT@@0@Z @ 0x69CCC5E0 (-InvokeVerbEx@CFolderItems@@UAGJUtagVARIANT@@0@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IAEJABU_GUID@@PAPAX@Z @ 0x69CCCD20 (-_GetUIObjectOf@CFolderItems@@IAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z @ 0x69CCCAB0 (-_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z.c)
 */

HRESULT __stdcall CFolderItems::get_Count(CFolderItems *this, int *a2)
{
  int v2; // eax
  HRESULT v3; // edi
  int v4; // esi
  int v5; // eax
  int v6; // eax
  HDPA v7; // eax
  void *ppvOut; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v10; // [esp+10h] [ebp-8h] BYREF

  v2 = *((_DWORD *)this + 10);
  if ( v2 )
    v3 = *(_DWORD *)(v2 + 12) != 0 ? 0x80070005 : 0;
  else
    v3 = -2147418113;
  if ( v3 >= 0 )
  {
    v4 = 0;
    v3 = -2147467259;
    ppvOut = 0;
    if ( *((_DWORD *)this + 17) )
      goto LABEL_22;
    if ( v2 )
    {
      v3 = IUnknown_QueryService(
             *(IUnknown **)(v2 + 76),
             &IID_IFolderView,
             &_GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
             &ppvOut);
      if ( v3 >= 0 )
      {
        v5 = *(_DWORD *)ppvOut;
        if ( *((_DWORD *)this + 12) )
          v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(v5 + 64))(*(_DWORD *)(v5 + 64), ppvOut, &v10);
        else
          v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(v5 + 44))(*(_DWORD *)(v5 + 44), ppvOut, &v10);
        v3 = v6;
        *a2 = v10;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
        v4 = 0;
      }
    }
    if ( *((_DWORD *)this + 17) || v3 < 0 )
    {
LABEL_22:
      if ( CFolderItems::_EnsureItem(this, 0xFFFFFFFFLL) >= 0 )
      {
        v7 = (HDPA)*((_DWORD *)this + 11);
        if ( v7 || (v7 = DPA_Create(0), (*((_DWORD *)this + 11) = v7) != 0) )
          v4 = *(_DWORD *)v7;
      }
      v3 = 0;
      *a2 = v4;
    }
  }
  return v3;
}
