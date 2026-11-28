/*
 * XREFs of ?PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x698A726A
 * Callers:
 *     ?GetCount@CMultipleValues@@UAGJPAH@Z @ 0x698A7230 (-GetCount@CMultipleValues@@UAGJPAH@Z.c)
 *     ?AppendValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x69A20060 (-AppendValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z.c)
 *     ?GetValueAt@CMultipleValues@@UAGJHPAUtagPROPVARIANT@@@Z @ 0x69A209A0 (-GetValueAt@CMultipleValues@@UAGJHPAUtagPROPVARIANT@@@Z.c)
 *     ?HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z @ 0x69A209F0 (-HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z @ 0x698A72CD (-Create@-$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 */

HRESULT __fastcall PropVariantToPropVariantDSA(PROPVARIANT *pvarSrc, HDSA *a2)
{
  HRESULT inited; // esi
  int vt; // eax
  ULONG v7; // edi
  int v8; // ecx
  ULONG ElementCount; // [esp+10h] [ebp-20h]
  PROPVARIANT ppropvar; // [esp+18h] [ebp-18h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    ElementCount = PropVariantGetElementCount(pvarSrc);
    inited = -2147024882;
    if ( CDSA_Base<tagPROPVARIANT>::Create(ElementCount) )
    {
      inited = 0;
      v7 = 0;
      do
      {
        if ( v7 >= ElementCount )
          break;
        inited = InitPropVariantFromPropVariantVectorElem(pvarSrc, v7, &ppropvar);
        if ( inited >= 0 )
        {
          inited = CDSA_Base<_tagpropertykey>::AppendItem(&ppropvar, v8);
          if ( inited < 0 )
            PropVariantClear(&ppropvar);
        }
        ++v7;
      }
      while ( inited >= 0 );
    }
  }
  else
  {
    inited = -2147024882;
    if ( CDSA_Base<tagPROPVARIANT>::Create(5) )
    {
      vt = pvarSrc->vt;
      inited = 0;
      if ( (_WORD)vt )
      {
        if ( vt != 1 )
        {
          inited = PropVariantCopy(&ppropvar, pvarSrc);
          if ( inited >= 0 )
          {
            inited = g_pfn_DSA_InsertItem(*a2, 0x7FFFFFFF, &ppropvar);
            if ( inited >= 0 )
              ppropvar.vt = 0;
            PropVariantClear(&ppropvar);
          }
        }
      }
    }
  }
  return inited;
}
