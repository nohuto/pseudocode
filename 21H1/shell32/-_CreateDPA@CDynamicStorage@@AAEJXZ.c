/*
 * XREFs of ?_CreateDPA@CDynamicStorage@@AAEJXZ @ 0x69B9EE0D
 * Callers:
 *     _CDynamicStorage_CreateInstance@12 @ 0x69B9F190 (_CDynamicStorage_CreateInstance@12.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

int __thiscall CDynamicStorage::_CreateDPA(CDynamicStorage *this)
{
  HDPA v2; // eax

  v2 = DPA_Create(10);
  *((_DWORD *)this + 4) = v2;
  return v2 != 0 ? 0 : -2147024882;
}
