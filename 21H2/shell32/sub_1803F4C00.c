/*
 * XREFs of sub_1803F4C00 @ 0x1803F4C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F4C00(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  bool v5; // cf

  *a3 = 3LL;
  if ( a2 )
  {
    switch ( *(_DWORD *)(a2 + 8) )
    {
      case 0x106:
        goto LABEL_8;
      case 0x102:
        if ( *(_QWORD *)(a2 + 16) == 3LL )
          *a3 = 128LL;
        return result;
      case 0x100:
        v3 = *(_QWORD *)(a2 + 16);
        v5 = v3 == 35;
        result = v3 - 35;
        if ( v5 || result == 1 )
LABEL_8:
          *a3 = 4LL;
        break;
    }
  }
  return result;
}
