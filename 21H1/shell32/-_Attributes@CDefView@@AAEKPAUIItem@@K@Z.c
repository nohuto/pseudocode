/*
 * XREFs of ?_Attributes@CDefView@@AAEKPAUIItem@@K@Z @ 0x69A49794
 * Callers:
 *     ?CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z @ 0x69A3CD80 (-CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __thiscall CDefView::_Attributes(CDefView *this, struct IItem *a2, unsigned int a3)
{
  ULONG v3; // edi
  PROPVARIANT propvarIn; // [esp+8h] [ebp-1Ch] BYREF
  _BYTE v6[4]; // [esp+18h] [ebp-Ch] BYREF
  ULONG pulRet; // [esp+1Ch] [ebp-8h] BYREF

  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IItem *, _DWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         0,
         &PKEY_SFGAOFlags,
         &propvarIn,
         v6) >= 0 )
  {
    if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
      v3 = pulRet & 0x20480000;
    PropVariantClear(&propvarIn);
  }
  return v3;
}
