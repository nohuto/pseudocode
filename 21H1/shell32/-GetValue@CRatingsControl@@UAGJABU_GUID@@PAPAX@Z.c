/*
 * XREFs of ?GetValue@CRatingsControl@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB9F80
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SimpleRatingToFilterCondition@@YGJIW4PROPDESC_FORMAT_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x69BBA46C (-SimpleRatingToFilterCondition@@YGJIW4PROPDESC_FORMAT_FLAGS@@PAPAUIFilterCondition@@@Z.c)
 *     ?_InitPropVariantFromRating@@YGJIPAUtagPROPVARIANT@@@Z @ 0x69BBAD24 (-_InitPropVariantFromRating@@YGJIPAUtagPROPVARIANT@@@Z.c)
 */

int __thiscall CRatingsControl::GetValue(void *ecx0, CRatingsControl *this, struct _GUID *riid, void **a4)
{
  int inited; // esi
  int v5; // ecx
  int PropertyValue; // eax
  const PROPVARIANT *v7; // edx
  int v8; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-28h]
  const struct _GUID *v11; // [esp+0h] [ebp-28h]
  const struct _GUID *v12; // [esp+0h] [ebp-28h]
  const struct _GUID *v13; // [esp+0h] [ebp-28h]
  enum PROPDESC_FORMAT_FLAGS v14; // [esp+0h] [ebp-28h]
  const struct _GUID *v15; // [esp+4h] [ebp-24h]
  struct tagPROPVARIANT *v16; // [esp+4h] [ebp-24h]
  void **v17; // [esp+4h] [ebp-24h]
  struct tagPROPVARIANT *v18; // [esp+4h] [ebp-24h]
  struct IFilterCondition **v19; // [esp+4h] [ebp-24h]
  PROPVARIANT pvar; // [esp+14h] [ebp-14h] BYREF

  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Properties_RatingsControl_GetValue_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pvar);
  *a4 = 0;
  inited = -2147467262;
  if ( IsEqualGUID(v10, v15) )
  {
    memset(&pvar, 0, sizeof(pvar));
    inited = _InitPropVariantFromRating((unsigned int)v11, v16);
    if ( inited < 0 )
      goto LABEL_15;
    PropertyValue = CreatePropertyValue(riid, (const struct _tagpropertykey *)a4, v12, v17);
LABEL_9:
    inited = PropertyValue;
    PropVariantClear(&pvar);
    goto LABEL_15;
  }
  if ( IsEqualGUID(v11, (const struct _GUID *)v16) )
  {
    memset(&pvar, 0, sizeof(pvar));
    inited = _InitPropVariantFromRating((unsigned int)v13, v18);
    if ( inited < 0 )
      goto LABEL_15;
    PropertyValue = PSCreateSimplePropertyChange(PKA_SET, &PKEY_Rating, v7, riid, a4);
    goto LABEL_9;
  }
  if ( IsEqualGUID(v13, (const struct _GUID *)v18) )
  {
    v8 = 5;
    do
    {
      if ( *((_DWORD *)this + 35) >= (unsigned int)dword_6985E488[v8] )
        break;
      --v8;
    }
    while ( v8 );
    inited = SimpleRatingToFilterCondition((unsigned int)a4, v14, v19);
  }
LABEL_15:
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)Properties_RatingsControl_SetValue_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pvar);
  return inited;
}
