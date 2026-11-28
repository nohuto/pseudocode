/*
 * XREFs of pre_cpp_init @ 0x140038E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_1400C6AC4 = newmode;
  result = __getmainargs(&unk_1400C6AA8, &unk_1400C6AB0, &unk_1400C6AB8, (unsigned int)dowildcard, &dword_1400C6AC4);
  dword_1400C6AAC = result;
  return result;
}
