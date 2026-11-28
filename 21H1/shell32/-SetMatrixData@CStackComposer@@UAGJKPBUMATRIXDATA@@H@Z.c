/*
 * XREFs of ?SetMatrixData@CStackComposer@@UAGJKPBUMATRIXDATA@@H@Z @ 0x69CB12C0
 * Callers:
 *     <none>
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __stdcall CStackComposer::SetMatrixData(
        CStackComposer *this,
        unsigned int a2,
        const struct MATRIXDATA *Src,
        int a4)
{
  int v4; // ecx
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  v4 = -2147024809;
  if ( a4 < 12 && (unsigned int)(8 * a4) <= 0xD8 )
  {
    LODWORD(_FFFFFFFC) = 8 * a4;
    memcpy((char *)this + 72 * a2 + 92, Src, _FFFFFFFC);
    return 0;
  }
  return v4;
}
