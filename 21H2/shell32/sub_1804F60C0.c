/*
 * XREFs of sub_1804F60C0 @ 0x1804F60C0
 * Callers:
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 *     sub_1804F85D0 @ 0x1804F85D0 (sub_1804F85D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804F60C0(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r8d
  _DWORD **v3; // rcx
  _DWORD *v4; // rax

  v2 = -2147467261;
  if ( a2 )
  {
    v3 = *(_DWORD ***)(a1 + 32);
    LODWORD(v4) = 0;
    if ( v3 )
    {
      v4 = *v3;
      if ( *v3 )
        LODWORD(v4) = *v4;
    }
    *a2 = (_DWORD)v4;
    return (_DWORD)v4 == 0;
  }
  return v2;
}
