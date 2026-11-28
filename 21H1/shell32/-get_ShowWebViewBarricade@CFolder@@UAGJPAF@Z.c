/*
 * XREFs of ?get_ShowWebViewBarricade@CFolder@@UAGJPAF@Z @ 0x69CCBE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolder::get_ShowWebViewBarricade(CFolder *this, __int16 *a2)
{
  int v2; // edx

  v2 = 0;
  if ( *((_DWORD *)this + 3) )
    return -2147024891;
  *a2 = 0;
  return v2;
}
