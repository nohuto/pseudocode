/*
 * XREFs of ?SetValue@CRatingsControl@@UAGJPAUIUnknown@@@Z @ 0x69BBA350
 * Callers:
 *     ?SetValue@CRatingsControl@@W3AGJPAUIUnknown@@@Z @ 0x699AFDE0 (-SetValue@CRatingsControl@@W3AGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetVisibleStars@CRatingsControl@@AAEXABURatingValue@@@Z @ 0x69BBB543 (-_SetVisibleStars@CRatingsControl@@AAEXABURatingValue@@@Z.c)
 */

int __thiscall CRatingsControl::SetValue(void *ecx0, CRatingsControl *this, struct IUnknown *a3)
{
  int v3; // ecx
  int PropVariant; // edi
  ULONG v5; // eax
  int v6; // ecx
  int v7; // eax
  PROPVARIANT propvarIn; // [esp+10h] [ebp-28h] BYREF
  _BYTE v10[20]; // [esp+20h] [ebp-18h] BYREF

  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Properties_RatingsControl_SetValue_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  memset(&propvarIn, 0, sizeof(propvarIn));
  PropVariant = IUnknown_GetPropVariant((CMultipleValues *)a3, &propvarIn);
  if ( PropVariant >= 0 )
  {
    v5 = PropVariantToUInt32WithDefault(&propvarIn, 0);
    v6 = 99;
    if ( v5 <= 0x63 )
      v6 = v5;
    *((_DWORD *)this + 36) = v6;
    CRatingsControl::_SetVisibleStars((CRatingsControl *)((char *)this - 24), (CRatingsControl *)((char *)this + 144));
    v7 = *((_DWORD *)this + 36);
    *((_DWORD *)this + 38) = 0;
    *((_DWORD *)this + 35) = v7;
    PropVariantClear(&propvarIn);
  }
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)Properties_RatingsControl_SetValue_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return PropVariant;
}
