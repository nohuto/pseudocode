/*
 * XREFs of pre_cpp_init @ 0x140038940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_1400D0AE4 = newmode;
  result = __getmainargs(&unk_1400D0AC8, &unk_1400D0AD0, &unk_1400D0AD8, (unsigned int)dowildcard, &dword_1400D0AE4);
  dword_1400D0ACC = result;
  return result;
}
