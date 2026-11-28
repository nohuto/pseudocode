/*
 * XREFs of sub_18040B33C @ 0x18040B33C
 * Callers:
 *     sub_18040B6C0 @ 0x18040B6C0 (sub_18040B6C0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18010FBB4 @ 0x18010FBB4 (sub_18010FBB4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_18040F238 @ 0x18040F238 (sub_18040F238.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_18040B33C(__int64 a1))()
{
  void *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = &off_1805E7F08;
  *(_QWORD *)(a1 + 8) = &off_1805E7F18;
  sub_180034C40((__int64 *)(a1 + 392));
  sub_18040F238(a1);
  v2 = *(void **)(a1 + 416);
  if ( v2 )
    CoTaskMemFree(v2);
  `eh vector destructor iterator'((char *)(a1 + 288), 48LL, 2LL, (void (*)(void *))sub_18040B310);
  sub_180055200(a1 + 248);
  sub_18010FBB4(a1 + 224);
  LocalFree(*(HLOCAL *)(a1 + 216));
  sub_18010FBB4(a1 + 192);
  result = &off_1805CC610;
  *(_QWORD *)a1 = &off_1805CC610;
  return result;
}
