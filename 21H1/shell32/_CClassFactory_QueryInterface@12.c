/*
 * XREFs of _CClassFactory_QueryInterface@12 @ 0x69A0FF10
 * Callers:
 *     <none>
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __stdcall CClassFactory_QueryInterface(int a1, void *Buf1, _DWORD *a3)
{
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]
  size_t _FFFFFFFCa; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = 16;
  if ( !memcmp(Buf1, &IID_IClassFactory, _FFFFFFFC)
    || (LODWORD(_FFFFFFFCa) = 16, !memcmp(Buf1, &IID_IUnknown, _FFFFFFFCa)) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    *a3 = a1;
    return 0;
  }
  else
  {
    *a3 = 0;
    return -2147467262;
  }
}
