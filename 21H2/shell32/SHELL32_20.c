/*
 * XREFs of SHELL32_20 @ 0x18008DE20
 * Callers:
 *     sub_180009E80 @ 0x180009E80 (sub_180009E80.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_18005A820 @ 0x18005A820 (sub_18005A820.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     sub_18008B16C @ 0x18008B16C (sub_18008B16C.c)
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     SHBindToParent @ 0x18008DD20 (SHBindToParent.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 *     sub_180098B4C @ 0x180098B4C (sub_180098B4C.c)
 *     sub_18009C000 @ 0x18009C000 (sub_18009C000.c)
 *     sub_18009E470 @ 0x18009E470 (sub_18009E470.c)
 *     sub_1800DB058 @ 0x1800DB058 (sub_1800DB058.c)
 *     sub_1800E3BF0 @ 0x1800E3BF0 (sub_1800E3BF0.c)
 *     sub_1800F4140 @ 0x1800F4140 (sub_1800F4140.c)
 *     sub_1800F4840 @ 0x1800F4840 (sub_1800F4840.c)
 *     sub_1800F4EE4 @ 0x1800F4EE4 (sub_1800F4EE4.c)
 *     sub_1800F6A54 @ 0x1800F6A54 (sub_1800F6A54.c)
 *     sub_1800F7CB0 @ 0x1800F7CB0 (sub_1800F7CB0.c)
 *     sub_18012C108 @ 0x18012C108 (sub_18012C108.c)
 *     sub_1801FE040 @ 0x1801FE040 (sub_1801FE040.c)
 *     sub_180251E20 @ 0x180251E20 (sub_180251E20.c)
 *     sub_1802A9830 @ 0x1802A9830 (sub_1802A9830.c)
 *     sub_1802AA30C @ 0x1802AA30C (sub_1802AA30C.c)
 *     sub_1802AB254 @ 0x1802AB254 (sub_1802AB254.c)
 *     SHELL32_CDrivesContextMenu_Create_0 @ 0x1802D77F4 (SHELL32_CDrivesContextMenu_Create_0.c)
 *     sub_18035A430 @ 0x18035A430 (sub_18035A430.c)
 *     sub_18035F978 @ 0x18035F978 (sub_18035F978.c)
 *     sub_180385158 @ 0x180385158 (sub_180385158.c)
 *     sub_1803AD264 @ 0x1803AD264 (sub_1803AD264.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 *     sub_180494230 @ 0x180494230 (sub_180494230.c)
 *     sub_180496350 @ 0x180496350 (sub_180496350.c)
 *     sub_180496400 @ 0x180496400 (sub_180496400.c)
 *     sub_18049A608 @ 0x18049A608 (sub_18049A608.c)
 *     sub_18049B60C @ 0x18049B60C (sub_18049B60C.c)
 *     sub_1804DF1F0 @ 0x1804DF1F0 (sub_1804DF1F0.c)
 *     sub_18053D55C @ 0x18053D55C (sub_18053D55C.c)
 *     sub_18054C850 @ 0x18054C850 (sub_18054C850.c)
 *     sub_1805545A0 @ 0x1805545A0 (sub_1805545A0.c)
 *     sub_180554EE0 @ 0x180554EE0 (sub_180554EE0.c)
 *     sub_18055B6E0 @ 0x18055B6E0 (sub_18055B6E0.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_18056E9A0 @ 0x18056E9A0 (sub_18056E9A0.c)
 *     sub_18056F0A0 @ 0x18056F0A0 (sub_18056F0A0.c)
 *     sub_180573720 @ 0x180573720 (sub_180573720.c)
 *     sub_180576E1C @ 0x180576E1C (sub_180576E1C.c)
 *     sub_1805816F4 @ 0x1805816F4 (sub_1805816F4.c)
 *     sub_18058AAB0 @ 0x18058AAB0 (sub_18058AAB0.c)
 *     sub_18058BADC @ 0x18058BADC (sub_18058BADC.c)
 *     sub_18058BCAC @ 0x18058BCAC (sub_18058BCAC.c)
 *     sub_18058C360 @ 0x18058C360 (sub_18058C360.c)
 *     sub_18058CAB8 @ 0x18058CAB8 (sub_18058CAB8.c)
 *     sub_18058CD7C @ 0x18058CD7C (sub_18058CD7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

LPVOID __fastcall SHELL32_20(unsigned __int16 *Src)
{
  size_t v1; // rbp
  unsigned int v3; // r8d
  unsigned __int16 *v4; // rdx
  __int64 v5; // rax
  size_t v6; // rsi
  LPVOID result; // rax
  void *v8; // rbx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0LL;
  if ( !Src )
    return 0LL;
  v3 = 2;
  v4 = Src;
  do
  {
    v5 = *v4;
    if ( !(_WORD)v5 )
      break;
    v3 += v5;
    v4 = (unsigned __int16 *)((char *)v4 + v5);
  }
  while ( v4 );
  v6 = v3;
  result = CoTaskMemAlloc(v3);
  v8 = result;
  if ( result )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v1 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v8);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset(v8, 0, v1);
    memcpy(v8, Src, v6);
    return v8;
  }
  return result;
}
