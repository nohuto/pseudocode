/*
 * XREFs of ?IsValid@CHANGEREGISTER@@QBEHXZ @ 0x699449C7
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AAEJPAXK@Z @ 0x69944917 (-_OnChangeRegistration@CChangeNotify@@AAEJPAXK@Z.c)
 *     ?_Init@CChangeRegistration@@AAEHPAUHWND__@@IKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69944A3A (-_Init@CChangeRegistration@@AAEHPAUHWND__@@IKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CHANGEREGISTER::IsValid(CHANGEREGISTER *this)
{
  unsigned int v2; // edx
  int v3; // ecx
  unsigned int v4; // edi
  unsigned int v5; // edx
  _WORD *v6; // esi
  unsigned int v7; // ebx

  if ( *(_DWORD *)this != -558899537 )
    return 0;
  if ( *((_DWORD *)this + 2) != 48 )
    return 0;
  v2 = *((_DWORD *)this + 1);
  if ( v2 < 0x30 )
    return 0;
  v3 = 1;
  if ( *((_DWORD *)this + 9) )
  {
    if ( *((_DWORD *)this + 9) != 48 )
      return 0;
    if ( v2 <= 0x30 )
      return 0;
    v4 = v2 - 48;
    v5 = 2;
    v6 = (_WORD *)((char *)this + 48);
    if ( v4 < 2 )
      return 0;
    do
    {
      if ( *v6 < 2u )
        break;
      v7 = (unsigned __int16)*v6;
      if ( v7 > v4 - v5 )
        break;
      v5 += v7;
      v6 = (_WORD *)((char *)v6 + v7);
    }
    while ( v5 <= v4 );
    v3 = 1;
    if ( v5 > v4 || *v6 )
      return 0;
  }
  return v3;
}
