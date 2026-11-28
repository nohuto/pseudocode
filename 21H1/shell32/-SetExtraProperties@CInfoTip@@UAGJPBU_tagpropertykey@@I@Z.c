/*
 * XREFs of ?SetExtraProperties@CInfoTip@@UAGJPBU_tagpropertykey@@I@Z @ 0x69A85C50
 * Callers:
 *     <none>
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __stdcall CInfoTip::SetExtraProperties(CInfoTip *this, const struct _tagpropertykey *Src, unsigned int a3)
{
  unsigned int v3; // eax
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  v3 = a3;
  if ( a3 >= 8 )
    v3 = 8;
  *((_DWORD *)this + 46) = v3;
  LODWORD(_FFFFFFFC) = 20 * v3;
  memcpy((char *)this + 24, Src, _FFFFFFFC);
  return 0;
}
