/*
 * XREFs of sub_18048F43C @ 0x18048F43C
 * Callers:
 *     sub_180492434 @ 0x180492434 (sub_180492434.c)
 * Callees:
 *     sub_180492278 @ 0x180492278 (sub_180492278.c)
 */

__int64 __fastcall sub_18048F43C(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 428);
  if ( (_DWORD)result == 2 )
  {
    result = *(unsigned int *)(a1 + 412);
    if ( *(_DWORD *)(a1 + 420) >= (unsigned int)result )
      return result;
    sub_180492278(a1, *(_QWORD *)(a1 + 360), 1, *(_QWORD *)(a1 + 344), 0);
    *(_DWORD *)(a1 + 428) = 1;
    goto LABEL_7;
  }
  if ( (_DWORD)result == 1 )
  {
    result = *(unsigned int *)(a1 + 412);
    if ( *(_DWORD *)(a1 + 420) > (unsigned int)result )
    {
      sub_180492278(a1, *(_QWORD *)(a1 + 344), 1, *(_QWORD *)(a1 + 360), 0);
      *(_DWORD *)(a1 + 428) = 2;
LABEL_7:
      result = *(_QWORD *)(a1 + 344);
      *(_QWORD *)(a1 + 344) = *(_QWORD *)(a1 + 360);
      *(_QWORD *)(a1 + 360) = result;
    }
  }
  return result;
}
