/*
 * XREFs of ??$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YGXAAVInputBuffer@0@AAG@Z @ 0x102942EF
 * Callers:
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QAEXAAG@Z @ 0x1029528B (--$ReadVariableUnsigned@G@InputBuffer@bond@@QAEXAAG@Z.c)
 * Callees:
 *     ?Read@InputBuffer@bond@@QAEXAAE@Z @ 0x1029B4C6 (-Read@InputBuffer@bond@@QAEXAAE@Z.c)
 */

__int16 __fastcall bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned short>(
        bond::InputBuffer *this,
        _WORD *a2)
{
  int v4; // edi
  char v5; // cl
  __int16 result; // ax
  unsigned __int8 v7; // [esp+Fh] [ebp-1h] BYREF

  v4 = 0;
  *a2 = 0;
  do
  {
    bond::InputBuffer::Read(this, &v7);
    v5 = v4;
    v4 += 7;
    result = (v7 & 0x7F) << v5;
    *a2 += result;
  }
  while ( v7 >= 0x80u );
  return result;
}
