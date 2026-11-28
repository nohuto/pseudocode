/*
 * XREFs of ?QueryStatus@CDefView@@UAGJPBU_GUID@@KQAU_tagOLECMD@@PAU_tagOLECMDTEXT@@@Z @ 0x69A43E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::QueryStatus(
        CDefView *this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _tagOLECMD *const a4,
        struct _tagOLECMDTEXT *a5)
{
  unsigned int v6; // ecx
  DWORD *p_cmdf; // eax
  int v8; // edx

  if ( (*((_DWORD *)this + 106) & 0x20000) == 0 && !a2 )
  {
    if ( !a4 )
      return -2147024809;
    v6 = a3;
    if ( a3 )
    {
      p_cmdf = &a4->cmdf;
      do
      {
        if ( *(p_cmdf - 1) == 22 )
          v8 = 2;
        else
          v8 = 0;
        *p_cmdf = v8;
        p_cmdf += 2;
        --v6;
      }
      while ( v6 );
    }
  }
  return -2147221244;
}
