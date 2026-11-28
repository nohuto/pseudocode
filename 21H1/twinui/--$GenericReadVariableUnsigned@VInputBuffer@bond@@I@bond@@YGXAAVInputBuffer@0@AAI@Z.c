/*
 * XREFs of ??$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YGXAAVInputBuffer@0@AAI@Z @ 0x1029432C
 * Callers:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QAEXAAI@Z @ 0x102952C9 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QAEXAAI@Z.c)
 * Callees:
 *     ?Read@InputBuffer@bond@@QAEXAAE@Z @ 0x1029B4C6 (-Read@InputBuffer@bond@@QAEXAAE@Z.c)
 */

int __fastcall bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>(bond::InputBuffer *this, _DWORD *a2)
{
  int v3; // esi
  char v5; // cl
  int result; // eax
  unsigned __int8 v7; // [esp+Fh] [ebp-1h] BYREF

  v3 = 0;
  *a2 = 0;
  do
  {
    bond::InputBuffer::Read(this, &v7);
    v5 = v3;
    v3 += 7;
    result = (v7 & 0x7F) << v5;
    *a2 += result;
  }
  while ( v7 >= 0x80u );
  return result;
}
