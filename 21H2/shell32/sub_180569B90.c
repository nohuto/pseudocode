/*
 * XREFs of sub_180569B90 @ 0x180569B90
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18004EC00 @ 0x18004EC00 (sub_18004EC00.c)
 *     sub_18004F79C @ 0x18004F79C (sub_18004F79C.c)
 *     sub_18055C640 @ 0x18055C640 (sub_18055C640.c)
 *     sub_18055D0C0 @ 0x18055D0C0 (sub_18055D0C0.c)
 *     sub_180567298 @ 0x180567298 (sub_180567298.c)
 *     sub_180567C1C @ 0x180567C1C (sub_180567C1C.c)
 *     sub_1805684F0 @ 0x1805684F0 (sub_1805684F0.c)
 *     sub_180568F60 @ 0x180568F60 (sub_180568F60.c)
 *     sub_1805691D0 @ 0x1805691D0 (sub_1805691D0.c)
 *     sub_180569F14 @ 0x180569F14 (sub_180569F14.c)
 *     sub_18056B908 @ 0x18056B908 (sub_18056B908.c)
 *     sub_18056C040 @ 0x18056C040 (sub_18056C040.c)
 *     sub_18056C738 @ 0x18056C738 (sub_18056C738.c)
 *     sub_18056C858 @ 0x18056C858 (sub_18056C858.c)
 *     sub_18056EB40 @ 0x18056EB40 (sub_18056EB40.c)
 *     sub_18056F188 @ 0x18056F188 (sub_18056F188.c)
 *     sub_180570090 @ 0x180570090 (sub_180570090.c)
 *     sub_180570194 @ 0x180570194 (sub_180570194.c)
 *     sub_180570904 @ 0x180570904 (sub_180570904.c)
 *     sub_180571CE0 @ 0x180571CE0 (sub_180571CE0.c)
 *     sub_180572588 @ 0x180572588 (sub_180572588.c)
 *     sub_180573720 @ 0x180573720 (sub_180573720.c)
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 *     sub_180574560 @ 0x180574560 (sub_180574560.c)
 *     sub_180574CF8 @ 0x180574CF8 (sub_180574CF8.c)
 *     sub_180575500 @ 0x180575500 (sub_180575500.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180569B90(HWND a1, int a2)
{
  unsigned int v2; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF

  v2 = -1;
  if ( a1 && (unsigned int)SendMessageW(a1, 0x417u, a2, (LPARAM)&lParam) )
    return HIDWORD(lParam);
  return v2;
}
