/*
 * XREFs of ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801C53E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1801C46B0 (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CMultipleValues::GetValue(CMultipleValues *this, struct tagPROPVARIANT *a2)
{
  int inited; // ebp

  a2->vt = 0;
  if ( *((_BYTE *)this + 64) )
  {
    inited = InitPropVariantFromPropVariantDSA((WCHAR *)this + 28, (__int64)a2);
    if ( inited >= 0 )
    {
      PropVariantClear((PROPVARIANT *)((char *)this + 32));
      if ( PropVariantCopy((PROPVARIANT *)((char *)this + 32), a2) >= 0 )
        *((_BYTE *)this + 64) = 0;
    }
  }
  else
  {
    return (unsigned int)PropVariantCopy(a2, (const PROPVARIANT *)((char *)this + 32));
  }
  return (unsigned int)inited;
}
