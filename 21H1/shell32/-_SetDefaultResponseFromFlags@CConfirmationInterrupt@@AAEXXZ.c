/*
 * XREFs of ?_SetDefaultResponseFromFlags@CConfirmationInterrupt@@AAEXXZ @ 0x69BD6161
 * Callers:
 *     ?_Initialize@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD52FA (-_Initialize@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CConfirmationInterrupt::_SetDefaultResponseFromFlags(CConfirmationInterrupt *this)
{
  char v2; // cl
  unsigned int i; // edx

  v2 = 0;
  for ( i = 0; i < 20; i += 2 )
  {
    if ( v2 )
      break;
    if ( dword_6988C038[i] == *((_DWORD *)this + 7) )
    {
      v2 = 1;
      *((_DWORD *)this + 8) = dword_6988C03C[i];
    }
  }
}
