/*
 * XREFs of sub_18051ED30 @ 0x18051ED30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002B340 @ 0x18002B340 (sub_18002B340.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803425D0 @ 0x1803425D0 (sub_1803425D0.c)
 *     sub_18047BFB8 @ 0x18047BFB8 (sub_18047BFB8.c)
 *     sub_1805132B0 @ 0x1805132B0 (sub_1805132B0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_50 @ 0x180513484 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_50.c)
 *     sub_1805142A8 @ 0x1805142A8 (sub_1805142A8.c)
 *     sub_180514360 @ 0x180514360 (sub_180514360.c)
 *     sub_180522E30 @ 0x180522E30 (sub_180522E30.c)
 */

__int64 __fastcall sub_18051ED30(__int64 a1, __int64 a2, int a3, __int64 a4, _DWORD *a5)
{
  int v9; // edi
  unsigned int v10; // ebx
  __int64 v12; // [rsp+28h] [rbp-1B0h]
  __int64 v13; // [rsp+30h] [rbp-1A8h]
  _QWORD v14[40]; // [rsp+50h] [rbp-188h] BYREF

  v9 = 199;
  *a5 &= 4u;
  if ( !(unsigned int)sub_18002B340(*(__int64 **)(a1 + 88)) )
    v9 = 196;
  v10 = sub_18047BFB8(a1, 4, a2, a4, (__int64)a5, v12, v13, v9, a3);
  if ( *a5 )
  {
    WinSqmSetDWORD(0LL, 6578LL, 3LL);
    sub_1805132B0((__int64)v14, (__int64)"AddLibraryLocation");
    v14[0] = off_1805CF680;
    sub_1805142A8((__int64)v14, 3);
    v10 = sub_180522E30(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 88), *(_QWORD *)(a1 + 80), v14);
    sub_180514360((__int64)v14, v10);
    std::stringbuf::~stringbuf(v14);
  }
  sub_1803425D0(a1);
  return v10;
}
