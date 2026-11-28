/*
 * XREFs of ?SHGetItemArrayOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAU2@@Z @ 0x69A9B4B7
 * Callers:
 *     ?EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z @ 0x69A98098 (-EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z.c)
 *     ?_CheckAttribs@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPAH@Z @ 0x69A9C4F9 (-_CheckAttribs@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPAH@Z.c)
 *     ?_DoDropOnClsid@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAUIUnknown@@PAUIShellItemArray@@@Z @ 0x69A9CA72 (-_DoDropOnClsid@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAUIUnknown@@PAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9 (-IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 */

int __fastcall SHGetItemArrayOfSelection(IUnknown *a1, _DWORD **a2, char a3, _DWORD *a4)
{
  HRESULT v6; // esi
  int v7; // eax
  const struct _GUID *v9; // [esp+0h] [ebp-2Ch]
  void **v10; // [esp+4h] [ebp-28h]
  int v11; // [esp+10h] [ebp-1Ch] BYREF
  int v12; // [esp+14h] [ebp-18h]
  struct IUnknown ppvOut; // [esp+18h] [ebp-14h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  v12 = 0;
  *a4 = 0;
  if ( !a2 || IShellItemArray_GetEstimatedCount(a2) < 0 || !v12 )
  {
    ppvOut.__vftable = 0;
    v14 = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
    v6 = IUnknown_QueryCurrentView(&_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, a1, &ppvOut, v9, v10);
    if ( v6 < 0 )
      goto LABEL_23;
    if ( (a3 & 0x10) != 0
      && (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int, int *))ppvOut.QueryInterface + 7))(
           *((_DWORD *)ppvOut.QueryInterface + 7),
           ppvOut.__vftable,
           1,
           &v11) >= 0
      && v11 )
    {
      v7 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int, GUID *, _DWORD *))ppvOut.QueryInterface + 8))(
             *((_DWORD *)ppvOut.QueryInterface + 8),
             ppvOut.__vftable,
             -2147483647,
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a4);
      goto LABEL_7;
    }
    if ( (a3 & 0xF) == 0 )
    {
      v6 = -2147467259;
      goto LABEL_23;
    }
    if ( (a3 & 0xF) != 1 )
    {
      if ( (a3 & 0xF) != 2 )
      {
        v6 = -2147024809;
        goto LABEL_23;
      }
      v7 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int, GUID *, _DWORD *))ppvOut.QueryInterface + 8))(
             *((_DWORD *)ppvOut.QueryInterface + 8),
             ppvOut.__vftable,
             -2147483646,
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a4);
      goto LABEL_7;
    }
LABEL_6:
    v7 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, GUID *, _DWORD *))ppvOut.QueryInterface + 5))(
           *((_DWORD *)ppvOut.QueryInterface + 5),
           ppvOut.__vftable,
           &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a4);
LABEL_7:
    v6 = v7;
    goto LABEL_23;
  }
  if ( (a3 & 0x20) != 0 )
  {
    ppvOut.__vftable = 0;
    v14 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
    v6 = IUnknown_QueryCurrentView(&_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, a1, &ppvOut, v9, v10);
    if ( v6 < 0 )
    {
LABEL_23:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
      return v6;
    }
    goto LABEL_6;
  }
  if ( (a3 & 0x40) != 0 )
    return -2147024809;
  else
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**a2)(
             **a2,
             a2,
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a4);
}
