/*
 * XREFs of sub_1803F5920 @ 0x1803F5920
 * Callers:
 *     sub_18015B810 @ 0x18015B810 (sub_18015B810.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F5920(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 184) )
  {
    *(_DWORD *)(a1 + 184) = 0;
    *(_DWORD *)(a1 + 112) = 0;
  }
  return sub_1803F96E8(a1);
}
