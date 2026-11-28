/*
 * XREFs of RawNlClientReceiveControlMessage @ 0x1C008B5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RawNlClientReceiveControlMessage(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(*(_QWORD *)(result + 8) + 140LL) = -1073741250;
  return result;
}
