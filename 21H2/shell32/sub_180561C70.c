/*
 * XREFs of sub_180561C70 @ 0x180561C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

_DWORD *__fastcall sub_180561C70(__int64 a1, __int64 a2)
{
  _DWORD *result; // rax

  result = sub_1800B8AC0(0x20uLL);
  if ( result )
  {
    result[2] = 1;
    *(_QWORD *)result = &off_1805CFA68;
    *((_QWORD *)result + 3) = a2;
  }
  return result;
}
