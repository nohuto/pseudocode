/*
 * XREFs of FindCodePageHashNode @ 0x18004D62C
 * Callers:
 *     IsCPHashNodeLoaded @ 0x18004CFCC (IsCPHashNodeLoaded.c)
 *     GetCPHashNode @ 0x18004D410 (GetCPHashNode.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall FindCodePageHashNode(unsigned int a1, _QWORD *a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // rcx

  result = TblPtrs;
  v4 = (_QWORD *)*((_QWORD *)TblPtrs + a1 % 0xC5);
  *a2 = v4;
  if ( v4 )
  {
    do
    {
      if ( *(_DWORD *)v4 == a1 )
        break;
      result = (_QWORD *)v4[9];
      *a2 = result;
      v4 = result;
    }
    while ( result );
  }
  return result;
}
