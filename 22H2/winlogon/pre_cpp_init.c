/*
 * XREFs of pre_cpp_init @ 0x1400387A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_1400CFAE4 = newmode;
  result = __getmainargs(&unk_1400CFAC8, &unk_1400CFAD0, &unk_1400CFAD8, (unsigned int)dowildcard, &dword_1400CFAE4);
  dword_1400CFACC = result;
  return result;
}
