/*
 * XREFs of ?ECFQueryInterface@@YGJPAUIClassFactory@@ABU_GUID@@PAPAX@Z @ 0x699595D0
 * Callers:
 *     <none>
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __stdcall ECFQueryInterface(struct IClassFactory *a1, const struct _GUID *Buf1, void **a3)
{
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]
  size_t _FFFFFFFCa; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = 16;
  if ( !memcmp(Buf1, &IID_IClassFactory, _FFFFFFFC)
    || (LODWORD(_FFFFFFFCa) = 16, !memcmp(Buf1, &IID_IUnknown, _FFFFFFFCa)) )
  {
    *a3 = a1;
    return 0;
  }
  else
  {
    *a3 = 0;
    return -2147467262;
  }
}
