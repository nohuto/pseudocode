/*
 * XREFs of ?_IsEditFlagSet@CFTAssocInfo@@IAEJKPAH@Z @ 0x69C6022E
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UAGJKPAH@Z @ 0x69C5E540 (-GetBOOL@CFTAssocInfo@@UAGJKPAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IAEJPAK@Z @ 0x69C60117 (-_GetProgIDEditFlags@CFTAssocInfo@@IAEJPAK@Z.c)
 */

int __thiscall CFTAssocInfo::_IsEditFlagSet(CFTAssocInfo *this, unsigned int a2, int *a3)
{
  unsigned int v3; // esi
  int ProgIDEditFlags; // ecx
  unsigned int v6; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  v6 = 0;
  ProgIDEditFlags = CFTAssocInfo::_GetProgIDEditFlags(this, &v6);
  if ( ProgIDEditFlags >= 0 )
    v3 = v6;
  else
    ProgIDEditFlags = 1;
  if ( a2 > 0x100 )
  {
    switch ( a2 )
    {
      case 0x800u:
        goto LABEL_21;
      case 0x1000u:
        v3 >>= 1;
        goto LABEL_21;
      case 0x4000u:
        v3 >>= 2;
        goto LABEL_11;
    }
  }
  else
  {
    switch ( a2 )
    {
      case 0x100u:
        v3 >>= 4;
        goto LABEL_11;
      case 1u:
        v3 >>= 16;
        goto LABEL_21;
      case 0x20u:
        v3 >>= 8;
        goto LABEL_11;
      case 0x40u:
        v3 >>= 9;
        goto LABEL_11;
      case 0x80u:
        v3 >>= 3;
LABEL_11:
        LOBYTE(v3) = ~(_BYTE)v3;
LABEL_21:
        *a3 = v3 & 1;
        break;
    }
  }
  return ProgIDEditFlags;
}
