/*
 * XREFs of ?Skip@CEnumUICommand@@UAGJK@Z @ 0x69A8E110
 * Callers:
 *     ?Skip@CEnumUICommand@@W3AGJK@Z @ 0x699AA4E0 (-Skip@CEnumUICommand@@W3AGJK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CEnumUICommand::Skip(CEnumUICommand *this, unsigned int a2)
{
  unsigned int v2; // esi
  unsigned int *v3; // edx
  unsigned int v4; // ebx

  v2 = 0;
  v3 = (unsigned int *)*((_DWORD *)this + 4);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 >= *((_DWORD *)this + 7) + a2 )
  {
    v2 = *((_DWORD *)this + 7) + a2;
  }
  else if ( v3 )
  {
    v2 = *v3;
  }
  *((_DWORD *)this + 7) = v2;
  return 0;
}
