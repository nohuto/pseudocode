/*
 * XREFs of ?good@ios_base@std@@QEBA_NXZ_0 @ 0x180020840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall std::ios_base::good(std::ios_base *this)
{
  return *((_DWORD *)this + 4) == 0;
}
