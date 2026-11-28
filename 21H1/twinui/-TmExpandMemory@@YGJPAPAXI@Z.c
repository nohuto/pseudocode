/*
 * XREFs of ?TmExpandMemory@@YGJPAPAXI@Z @ 0x1027A82F
 * Callers:
 *     ?TmQueryPcwCounter@Cpu@@QAEJPAPAU_COUNTER_BUFFER@@0PAX@Z @ 0x1027A852 (-TmQueryPcwCounter@Cpu@@QAEJPAPAU_COUNTER_BUFFER@@0PAX@Z.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall TmExpandMemory(_DWORD *a1, unsigned int a2)
{
  void *v3; // eax

  v3 = operator new[](a2);
  if ( !v3 )
    return -2147024882;
  *a1 = v3;
  return 0;
}
