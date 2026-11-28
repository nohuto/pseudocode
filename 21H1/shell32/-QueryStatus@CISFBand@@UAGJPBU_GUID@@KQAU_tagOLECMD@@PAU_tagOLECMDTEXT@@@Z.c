/*
 * XREFs of ?QueryStatus@CISFBand@@UAGJPBU_GUID@@KQAU_tagOLECMD@@PAU_tagOLECMDTEXT@@@Z @ 0x69CCF150
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CISFBand::QueryStatus(
        CISFBand *this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _tagOLECMD *const a4,
        struct _tagOLECMDTEXT *a5)
{
  int v5; // esi
  unsigned int v6; // edx
  DWORD *p_cmdf; // ecx
  unsigned int v8; // ecx
  DWORD *v9; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-4h]
  const struct _GUID *v12; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsa; // [esp+4h] [ebp+0h]

  v5 = -2147221244;
  if ( a2 )
  {
    if ( IsEqualGUID(v11, savedregs) )
    {
      v6 = a3;
      if ( a3 )
      {
        p_cmdf = &a4->cmdf;
        do
        {
          if ( *(p_cmdf - 1) - 1 <= 2 )
            *p_cmdf |= 1u;
          p_cmdf += 2;
          --v6;
        }
        while ( v6 );
      }
      return 0;
    }
    if ( IsEqualGUID(v12, savedregsa) )
    {
      v8 = a3;
      if ( a3 )
      {
        v9 = &a4->cmdf;
        do
        {
          if ( *(v9 - 1) == 47 )
            *v9 |= 1u;
          v9 += 2;
          --v8;
        }
        while ( v8 );
      }
      return 0;
    }
  }
  return v5;
}
