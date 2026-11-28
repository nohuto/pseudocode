/*
 * XREFs of ?SetBackgrounds@CStackComposer@@UAGJKPAKH@Z @ 0x69CB1180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CStackComposer::SetBackgrounds(CStackComposer *this, unsigned int a2, unsigned int *a3, int a4)
{
  unsigned int v4; // ecx
  unsigned int *i; // edx
  unsigned int v6; // eax
  unsigned int v7; // eax

  v4 = 0;
  for ( i = (unsigned int *)((char *)this + 56); ; ++i )
  {
    v6 = a2 >= 3 ? 3 : a2;
    if ( v4 >= v6 )
      break;
    v7 = a3[v4++];
    *i = v7;
  }
  *((_DWORD *)this + 19) = a4;
  return 0;
}
