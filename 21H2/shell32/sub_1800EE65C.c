/*
 * XREFs of sub_1800EE65C @ 0x1800EE65C
 * Callers:
 *     sub_1800EE750 @ 0x1800EE750 (sub_1800EE750.c)
 * Callees:
 *     sub_180014434 @ 0x180014434 (sub_180014434.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180067540 @ 0x180067540 (sub_180067540.c)
 *     sub_180106FEC @ 0x180106FEC (sub_180106FEC.c)
 *     sub_18010FBB4 @ 0x18010FBB4 (sub_18010FBB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800EE65C(__int64 a1)
{
  void **v2; // rdi
  volatile signed __int32 *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)a1 = &off_1805B9390;
  *(_QWORD *)(a1 + 200) = off_1805B9378;
  *(_QWORD *)(a1 + 208) = off_1805B9350;
  *(_QWORD *)(a1 + 224) = off_1805B9318;
  *(_QWORD *)(a1 + 232) = off_1805B92E0;
  v2 = (void **)(a1 + 240);
  sub_180014434((void **)(a1 + 240));
  if ( *(_DWORD *)(a1 + 364) )
  {
    *(_DWORD *)(a1 + 364) = 0;
    sub_180106FEC(a1);
  }
  sub_180034C18((__int64 *)(a1 + 280));
  v3 = *(volatile signed __int32 **)(a1 + 288);
  *(_QWORD *)(a1 + 288) = 0LL;
  if ( v3 )
    sub_180067540(v3);
  v4 = *(void **)(a1 + 248);
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180110250, 0LL);
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  sub_18010FBB4(a1 + 336);
  sub_18010FBB4(a1 + 312);
  v5 = *(void **)(a1 + 248);
  if ( v5 )
  {
    sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 248) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  if ( *v2 )
    sub_180014434(v2);
  return sub_1800F0414(a1);
}
