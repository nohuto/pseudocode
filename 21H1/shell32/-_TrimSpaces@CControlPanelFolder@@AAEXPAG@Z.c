/*
 * XREFs of ?_TrimSpaces@CControlPanelFolder@@AAEXPAG@Z @ 0x698AAEF3
 * Callers:
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AAEKPAG0I@Z @ 0x698AADCB (-_NormalizeCplSpec@CControlPanelFolder@@AAEKPAG0I@Z.c)
 *     ?_NormalizePath@CControlPanelFolder@@AAEKPBGPAGI@Z @ 0x698AAE4D (-_NormalizePath@CControlPanelFolder@@AAEKPBGPAGI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CControlPanelFolder::_TrimSpaces(CControlPanelFolder *this, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // ecx
  unsigned __int16 *v3; // edx
  unsigned __int16 v4; // si
  unsigned __int16 v5; // di
  unsigned __int16 *v6; // eax
  int v7; // edx

  v2 = a2;
  v3 = a2;
  v4 = *a2;
  if ( *a2 )
  {
    v5 = *a2;
    do
    {
      v4 = v5;
      if ( v5 != 32 )
        break;
      v5 = *++v3;
      v4 = *v3;
    }
    while ( *v3 );
    v2 = a2;
  }
  v6 = 0;
  if ( v4 )
  {
    v7 = (char *)v3 - (char *)v2;
    do
    {
      if ( v4 != 32 )
        v6 = v2;
      *v2++ = v4;
      v4 = *(unsigned __int16 *)((char *)v2 + v7);
    }
    while ( v4 );
    if ( v6 )
      v2 = v6 + 1;
  }
  *v2 = 0;
}
