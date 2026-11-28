/*
 * XREFs of ?GetCurrentWordWheelText@@YGJPAUIUnknown@@PAPAG@Z @ 0x69A86C23
 * Callers:
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AAEJPAPAG@Z @ 0x69A8CC1B (-_GetWordWheelText@CTryHarderItemInternet@@AAEJPAPAG@Z.c)
 *     ?GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z @ 0x69A98BA4 (-GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _FindIDListbyFilterFlags@16 @ 0x698CB4A2 (_FindIDListbyFilterFlags@16.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetCurrentWordWheelText(IUnknown *a1, _DWORD *a2)
{
  HRESULT IDListbyFilterFlags; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-14h]
  void **v6; // [esp+4h] [ebp-10h]
  struct IUnknown v7; // [esp+8h] [ebp-Ch] BYREF
  IUnknown *ppunk; // [esp+Ch] [ebp-8h] BYREF

  *a2 = 0;
  IDListbyFilterFlags = IUnknown_QueryCurrentItem(a1, &v7, v5, v6);
  if ( IDListbyFilterFlags >= 0 )
  {
    IDListbyFilterFlags = FindIDListbyFilterFlags((IUnknown *)v7.__vftable, 0, &ppunk);
    if ( IDListbyFilterFlags >= 0 )
    {
      IDListbyFilterFlags = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, _DWORD *))ppunk->__vftable[2].Release)(
                              ppunk->__vftable[2].Release,
                              ppunk,
                              0,
                              a2);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(ppunk->Release, ppunk);
    }
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v7.QueryInterface + 2))(
      *((_DWORD *)v7.QueryInterface + 2),
      v7.__vftable);
  }
  return IDListbyFilterFlags;
}
