/*
 * XREFs of ?PutWord@CMCEnumJob@@UAGJKPBGKK@Z @ 0x69C3D810
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 */

int __thiscall CMCEnumJob::PutWord(
        void *ecx0,
        CMCEnumJob *this,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6)
{
  _DWORD pitem[2]; // [esp+8h] [ebp-Ch] BYREF

  pitem[0] = *((_DWORD *)this + 5);
  pitem[1] = *(_DWORD *)pitem[0] + 2 * a6;
  CDSA_Base<_tagpropertykey>::AppendItem((HDSA *)this + 3, pitem, (int)ecx0);
  if ( !a6 )
    *((_BYTE *)this + 24) = 1;
  return 0;
}
