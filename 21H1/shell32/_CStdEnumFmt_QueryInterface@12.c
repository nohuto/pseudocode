/*
 * XREFs of _CStdEnumFmt_QueryInterface@12 @ 0x69A0FAD0
 * Callers:
 *     <none>
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __stdcall CStdEnumFmt_QueryInterface(int a1, void *Buf1, _DWORD *a3)
{
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]
  size_t _FFFFFFFCa; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = 16;
  if ( !memcmp(Buf1, &IID_IEnumFORMATETC, _FFFFFFFC)
    || (LODWORD(_FFFFFFFCa) = 16, !memcmp(Buf1, &IID_IUnknown, _FFFFFFFCa)) )
  {
    *a3 = a1;
    ++*(_DWORD *)(a1 + 4);
    return 0;
  }
  else
  {
    *a3 = 0;
    return -2147467262;
  }
}
