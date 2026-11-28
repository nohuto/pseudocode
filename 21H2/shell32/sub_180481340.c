/*
 * XREFs of sub_180481340 @ 0x180481340
 * Callers:
 *     sub_180481764 @ 0x180481764 (sub_180481764.c)
 *     sub_180482AC4 @ 0x180482AC4 (sub_180482AC4.c)
 * Callees:
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     sub_18022EE64 @ 0x18022EE64 (sub_18022EE64.c)
 *     sub_18047E9E0 @ 0x18047E9E0 (sub_18047E9E0.c)
 */

__int64 __fastcall sub_180481340(__int64 a1, __int64 a2, __int64 *a3, IUnknown *a4)
{
  int v4; // eax
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int128 v13[2]; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a1 + 172);
  if ( (v4 & 2) != 0 && *a3 )
  {
    *(_DWORD *)(a1 + 172) = v4 & 0xFFFFFFFD;
    *(_OWORD *)(a1 + 184) = *sub_18022EE64(v13, a2, a3, a4);
    if ( *a3 )
      v9 = *(_DWORD *)*a3;
    else
      v9 = 0;
    if ( (unsigned __int8)sub_18007DF00(v8) )
    {
      sub_18007DF24(v10, (void (*)(void))sub_180110F60);
      v13[0] = *(_OWORD *)(a1 + 184);
      sub_18047E9E0(v11, a4, (__int64)v13, v9);
    }
  }
  return sub_1804834C0(a1);
}
