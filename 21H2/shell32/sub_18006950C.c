/*
 * XREFs of sub_18006950C @ 0x18006950C
 * Callers:
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 *     sub_18010ABE0 @ 0x18010ABE0 (sub_18010ABE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006950C(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 288);
  if ( a2 )
  {
    if ( !(_DWORD)result )
    {
      *(_DWORD *)(a1 + 288) = 1;
      SHCORE_140(*(_QWORD *)(a1 + 96), &CLSID_IFrameManager, a1 + 48, a1 + 280);
      return SHCORE_140(*(_QWORD *)(a1 + 96), &stru_18061FB88, a1 + 48, a1 + 284);
    }
  }
  else if ( (_DWORD)result )
  {
    if ( *(_DWORD *)(a1 + 280) )
      result = SHCORE_140(*(_QWORD *)(a1 + 96), &CLSID_IFrameManager, 0LL, a1 + 280);
    if ( *(_DWORD *)(a1 + 284) )
      result = SHCORE_140(*(_QWORD *)(a1 + 96), &stru_18061FB88, 0LL, a1 + 284);
    *(_DWORD *)(a1 + 288) = 0;
  }
  return result;
}
