/*
 * XREFs of ?GetDisplayText@CRatingsControl@@UAGJPAPAG@Z @ 0x69BB9E30
 * Callers:
 *     ?v_OnGetValue@CRatingsControl@@UAEJPAPAG@Z @ 0x69BBB6F0 (-v_OnGetValue@CRatingsControl@@UAEJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InitPropVariantFromRating@@YGJIPAUtagPROPVARIANT@@@Z @ 0x69BBAD24 (-_InitPropVariantFromRating@@YGJIPAUtagPROPVARIANT@@@Z.c)
 */

int __userpurge CRatingsControl::GetDisplayText@<eax>(
        unsigned int a1@<edi>,
        CRatingsControl *this,
        unsigned __int16 **a3)
{
  int inited; // esi
  int v4; // ebx
  int v5; // edx
  struct tagPROPVARIANT *v7; // [esp+0h] [ebp-24h]
  PROPVARIANT pvar; // [esp+10h] [ebp-14h] BYREF

  *a3 = 0;
  inited = -2147418113;
  v4 = *((_DWORD *)this + 5);
  if ( v4 )
  {
    memset(&pvar, 0, sizeof(pvar));
    inited = _InitPropVariantFromRating(a1, v7);
    if ( inited >= 0 )
    {
      inited = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, unsigned __int16 **))(*(_DWORD *)v4 + 88))(
                 *(_DWORD *)(*(_DWORD *)v4 + 88),
                 v4,
                 v5,
                 *((_DWORD *)this + 32),
                 a3);
      PropVariantClear(&pvar);
    }
  }
  return inited;
}
