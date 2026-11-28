/*
 * XREFs of ?PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1030E3D9
 * Callers:
 *     ?AppendValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x10309000 (-AppendValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z.c)
 *     ?GetCount@CMultipleValues@@UAGJPAH@Z @ 0x1030B410 (-GetCount@CMultipleValues@@UAGJPAH@Z.c)
 *     ?GetValueAt@CMultipleValues@@UAGJHPAUtagPROPVARIANT@@@Z @ 0x1030C3A0 (-GetValueAt@CMultipleValues@@UAGJHPAUtagPROPVARIANT@@@Z.c)
 *     ?HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z @ 0x1030CB60 (-HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x1010C590 (_DSA_InsertItem@12.c)
 *     ?AppendItem@?$CDSA_Base@UtagPROPVARIANT@@@@QAEJPBUtagPROPVARIANT@@PAH@Z @ 0x10308FD1 (-AppendItem@-$CDSA_Base@UtagPROPVARIANT@@@@QAEJPBUtagPROPVARIANT@@PAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z @ 0x10309CC3 (-Create@-$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z.c)
 */

HRESULT __fastcall PropVariantToPropVariantDSA(PROPVARIANT *pvarSrc, HDSA *a2)
{
  HRESULT inited; // esi
  ULONG v5; // ebx
  int v6; // ecx
  int vt; // eax
  ULONG ElementCount; // [esp+10h] [ebp-18h]
  PROPVARIANT ppropvar; // [esp+18h] [ebp-10h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    ElementCount = PropVariantGetElementCount(pvarSrc);
    inited = -2147024882;
    if ( CDSA_Base<tagPROPVARIANT>::Create(a2, ElementCount) )
    {
      inited = 0;
      v5 = 0;
      do
      {
        if ( v5 >= ElementCount )
          break;
        inited = InitPropVariantFromPropVariantVectorElem(pvarSrc, v5, &ppropvar);
        if ( inited >= 0 )
        {
          inited = CDSA_Base<tagPROPVARIANT>::AppendItem(a2, &ppropvar, v6);
          if ( inited < 0 )
            PropVariantClear(&ppropvar);
        }
        ++v5;
      }
      while ( inited >= 0 );
    }
  }
  else
  {
    inited = -2147024882;
    if ( CDSA_Base<tagPROPVARIANT>::Create(a2, 5) )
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
