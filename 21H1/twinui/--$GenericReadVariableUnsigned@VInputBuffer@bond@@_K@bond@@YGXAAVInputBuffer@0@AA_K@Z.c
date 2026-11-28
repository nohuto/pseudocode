/*
 * XREFs of ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YGXAAVInputBuffer@0@AA_K@Z @ 0x10294363
 * Callers:
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QAEXAA_K@Z @ 0x10295320 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QAEXAA_K@Z.c)
 * Callees:
 *     __allshl @ 0x10153BF0 (__allshl.c)
 *     ?Read@InputBuffer@bond@@QAEXAAE@Z @ 0x1029B4C6 (-Read@InputBuffer@bond@@QAEXAAE@Z.c)
 */

bond::InputBuffer *__fastcall bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>(
        bond::InputBuffer *this,
        _DWORD *a2)
{
  bond::InputBuffer *result; // eax
  int v4; // edi
  unsigned __int64 v5; // rax
  bool v6; // cf
  unsigned __int8 v8; // [esp+13h] [ebp-1h] BYREF

  result = this;
  v4 = 0;
  *a2 = 0;
  a2[1] = 0;
  do
  {
    bond::InputBuffer::Read(result, &v8);
    v5 = (unsigned __int64)(v8 & 0x7F) << v4;
    v6 = __CFADD__((_DWORD)v5, *a2);
    *a2 += v5;
    result = this;
    a2[1] += HIDWORD(v5) + v6;
    v4 += 7;
  }
  while ( v8 >= 0x80u );
  return result;
}
