/*
 * XREFs of sub_18004867C @ 0x18004867C
 * Callers:
 *     sub_180017914 @ 0x180017914 (sub_180017914.c)
 *     sub_180019F50 @ 0x180019F50 (sub_180019F50.c)
 *     sub_18002A104 @ 0x18002A104 (sub_18002A104.c)
 *     sub_1800357F0 @ 0x1800357F0 (sub_1800357F0.c)
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_18005D148 @ 0x18005D148 (sub_18005D148.c)
 *     SHAlloc @ 0x180065B10 (SHAlloc.c)
 *     sub_18006C120 @ 0x18006C120 (sub_18006C120.c)
 *     sub_180099120 @ 0x180099120 (sub_180099120.c)
 *     sub_1800C013C @ 0x1800C013C (sub_1800C013C.c)
 *     sub_1800CD260 @ 0x1800CD260 (sub_1800CD260.c)
 *     sub_1800D9A90 @ 0x1800D9A90 (sub_1800D9A90.c)
 *     sub_18020176C @ 0x18020176C (sub_18020176C.c)
 *     sub_180201AD0 @ 0x180201AD0 (sub_180201AD0.c)
 *     sub_1802169E0 @ 0x1802169E0 (sub_1802169E0.c)
 *     sub_18021BEF8 @ 0x18021BEF8 (sub_18021BEF8.c)
 *     sub_18021CD80 @ 0x18021CD80 (sub_18021CD80.c)
 *     sub_18021F034 @ 0x18021F034 (sub_18021F034.c)
 *     sub_18021F290 @ 0x18021F290 (sub_18021F290.c)
 *     sub_18022E1E0 @ 0x18022E1E0 (sub_18022E1E0.c)
 *     sub_18022E24C @ 0x18022E24C (sub_18022E24C.c)
 *     sub_180233B24 @ 0x180233B24 (sub_180233B24.c)
 *     sub_1802540C0 @ 0x1802540C0 (sub_1802540C0.c)
 *     sub_1802882B0 @ 0x1802882B0 (sub_1802882B0.c)
 *     sub_18029ED84 @ 0x18029ED84 (sub_18029ED84.c)
 *     sub_1802CC3C4 @ 0x1802CC3C4 (sub_1802CC3C4.c)
 *     sub_1802D04A0 @ 0x1802D04A0 (sub_1802D04A0.c)
 *     sub_1802DE42C @ 0x1802DE42C (sub_1802DE42C.c)
 *     sub_1802DE624 @ 0x1802DE624 (sub_1802DE624.c)
 *     sub_1802DED60 @ 0x1802DED60 (sub_1802DED60.c)
 *     sub_1802DF070 @ 0x1802DF070 (sub_1802DF070.c)
 *     sub_18031A8B0 @ 0x18031A8B0 (sub_18031A8B0.c)
 *     sub_180342430 @ 0x180342430 (sub_180342430.c)
 *     sub_18034384C @ 0x18034384C (sub_18034384C.c)
 *     sub_180343F60 @ 0x180343F60 (sub_180343F60.c)
 *     sub_1803444F8 @ 0x1803444F8 (sub_1803444F8.c)
 *     sub_180346434 @ 0x180346434 (sub_180346434.c)
 *     sub_18040A7C4 @ 0x18040A7C4 (sub_18040A7C4.c)
 *     sub_18040BE80 @ 0x18040BE80 (sub_18040BE80.c)
 *     sub_180414454 @ 0x180414454 (sub_180414454.c)
 *     sub_18041AB30 @ 0x18041AB30 (sub_18041AB30.c)
 *     sub_18041D550 @ 0x18041D550 (sub_18041D550.c)
 *     sub_18041EE90 @ 0x18041EE90 (sub_18041EE90.c)
 *     sub_18044C290 @ 0x18044C290 (sub_18044C290.c)
 *     sub_180457138 @ 0x180457138 (sub_180457138.c)
 *     sub_180457834 @ 0x180457834 (sub_180457834.c)
 *     sub_1804582B0 @ 0x1804582B0 (sub_1804582B0.c)
 *     sub_1804660E4 @ 0x1804660E4 (sub_1804660E4.c)
 *     sub_1805147C0 @ 0x1805147C0 (sub_1805147C0.c)
 *     sub_1805190C4 @ 0x1805190C4 (sub_1805190C4.c)
 *     sub_180528D30 @ 0x180528D30 (sub_180528D30.c)
 *     sub_180528E34 @ 0x180528E34 (sub_180528E34.c)
 *     sub_180529B68 @ 0x180529B68 (sub_180529B68.c)
 *     sub_180537798 @ 0x180537798 (sub_180537798.c)
 *     sub_180538DA4 @ 0x180538DA4 (sub_180538DA4.c)
 *     sub_180543C18 @ 0x180543C18 (sub_180543C18.c)
 *     sub_180579090 @ 0x180579090 (sub_180579090.c)
 *     sub_1805792B4 @ 0x1805792B4 (sub_1805792B4.c)
 *     sub_1805793D8 @ 0x1805793D8 (sub_1805793D8.c)
 *     sub_18057C0B4 @ 0x18057C0B4 (sub_18057C0B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004867C(__int64 a1, char a2, SIZE_T a3, void **a4)
{
  LPVOID v6; // rax
  size_t v7; // rbx
  LPVOID v8; // rsi
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  v6 = CoTaskMemAlloc(a3);
  v7 = 0LL;
  *a4 = v6;
  v8 = v6;
  if ( !v6 )
    return 2147942414LL;
  if ( (a2 & 1) != 0 )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(LPMALLOC, LPVOID))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v8);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset(*a4, 0, v7);
  }
  return 0LL;
}
