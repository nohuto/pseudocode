/*
 * XREFs of sub_18006B210 @ 0x18006B210
 * Callers:
 *     sub_18007C9B0 @ 0x18007C9B0 (sub_18007C9B0.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_180110390 @ 0x180110390 (sub_180110390.c)
 *     sub_18047DD48 @ 0x18047DD48 (sub_18047DD48.c)
 *     sub_180480614 @ 0x180480614 (sub_180480614.c)
 *     sub_180523E90 @ 0x180523E90 (sub_180523E90.c)
 *     sub_180523EC0 @ 0x180523EC0 (sub_180523EC0.c)
 *     sub_180523EF0 @ 0x180523EF0 (sub_180523EF0.c)
 * Callees:
 *     <none>
 */

signed __int32 __fastcall sub_18006B210(__int64 a1, int a2)
{
  signed __int32 result; // eax

  if ( !*(_DWORD *)(a1 + 20)
    || !*(_DWORD *)(a1 + 24) && (result = _InterlockedIncrement((volatile signed __int32 *)(a1 + 24)), result == 1) )
  {
    *(_DWORD *)(a1 + 16) = a2;
    return SetEvent(*(HANDLE *)(a1 + 8));
  }
  return result;
}
