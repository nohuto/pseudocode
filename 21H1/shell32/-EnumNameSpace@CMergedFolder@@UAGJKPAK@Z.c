/*
 * XREFs of ?EnumNameSpace@CMergedFolder@@UAGJKPAK@Z @ 0x69B631D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::EnumNameSpace(CMergedFolder *this, unsigned int a2, unsigned int *a3)
{
  unsigned int *v3; // eax
  int result; // eax
  unsigned int v5; // eax

  v3 = (unsigned int *)*((_DWORD *)this + 10);
  if ( a2 == -1 )
  {
    if ( v3 )
      return (unsigned __int16)*v3;
    else
      LOWORD(result) = 0;
    return (unsigned __int16)result;
  }
  else
  {
    if ( v3 )
      v5 = *v3;
    else
      v5 = 0;
    if ( a2 >= v5 )
    {
      return -2147024637;
    }
    else
    {
      *a3 = a2;
      return 0;
    }
  }
}
