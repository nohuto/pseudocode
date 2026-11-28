/*
 * XREFs of ?GetPerceivedType@@YG?AW4tagPERCEIVED@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A5A1BB
 * Callers:
 *     ?GetFolderTypeFromItems@@YG?AU_GUID@@PAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z @ 0x69A59D2E (-GetFolderTypeFromItems@@YG-AU_GUID@@PAUIItemStore@@PBV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z.c)
 *     ?FoundItem@CVerbWalkCallback@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A98730 (-FoundItem@CVerbWalkCallback@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?GetPerceivedTypeFromItem@@YGJPAUIShellItem@@PAW4tagPERCEIVED@@@Z @ 0x69AAFB4F (-GetPerceivedTypeFromItem@@YGJPAUIShellItem@@PAW4tagPERCEIVED@@@Z.c)
 *     ?FoundItem@CAutoPlayParams@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69ACABF0 (-FoundItem@CAutoPlayParams@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CProximityParams@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69ACAC70 (-FoundItem@CProximityParams@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsAutoPlayType@@YGJPBG0PAH@Z @ 0x69ACDA1A (-_IsAutoPlayType@@YGJPBG0PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LONG __fastcall GetPerceivedType(_DWORD **a1, int a2)
{
  LONG v2; // ebx
  void *v5; // [esp+14h] [ebp-1Ch] BYREF
  VARIANT varIn; // [esp+18h] [ebp-18h] BYREF

  v2 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v5) >= 0 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__thiscall **)(_DWORD, void *, int, const PROPERTYKEY *, VARIANT *))(*(_DWORD *)v5 + 68))(
           *(_DWORD *)(*(_DWORD *)v5 + 68),
           v5,
           a2,
           &PKEY_PerceivedType,
           &varIn) >= 0 )
    {
      v2 = VariantToInt32WithDefault(&varIn, 0);
      VariantClear(&varIn);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v2;
}
