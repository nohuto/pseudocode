/*
 * XREFs of sub_18056355C @ 0x18056355C
 * Callers:
 *     sub_1805635FC @ 0x1805635FC (sub_1805635FC.c)
 *     sub_1805643C0 @ 0x1805643C0 (sub_1805643C0.c)
 *     sub_180564B6C @ 0x180564B6C (sub_180564B6C.c)
 *     sub_18056F188 @ 0x18056F188 (sub_18056F188.c)
 *     sub_180570460 @ 0x180570460 (sub_180570460.c)
 *     sub_180570904 @ 0x180570904 (sub_180570904.c)
 *     sub_180572588 @ 0x180572588 (sub_180572588.c)
 *     sub_180573030 @ 0x180573030 (sub_180573030.c)
 *     sub_180573180 @ 0x180573180 (sub_180573180.c)
 *     sub_1805735D0 @ 0x1805735D0 (sub_1805735D0.c)
 *     sub_180573610 @ 0x180573610 (sub_180573610.c)
 *     sub_180573720 @ 0x180573720 (sub_180573720.c)
 *     sub_180573840 @ 0x180573840 (sub_180573840.c)
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 *     sub_180574030 @ 0x180574030 (sub_180574030.c)
 *     sub_180574120 @ 0x180574120 (sub_180574120.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18056355C(__int64 a1, unsigned int a2, int *a3)
{
  HWND v3; // rcx
  __int64 v5; // rbx
  int v6; // eax
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]

  v3 = *(HWND *)(a1 + 240);
  lParam[1] = 0LL;
  v5 = 0LL;
  lParam[0] = 0x1000000030LL;
  v9 = 0LL;
  v10 = 0LL;
  v6 = SendMessageW(v3, 0x43Fu, a2, (LPARAM)lParam);
  if ( v6 >= 0 )
  {
    v5 = *((_QWORD *)&v9 + 1);
    if ( *((_QWORD *)&v9 + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 8LL));
  }
  if ( a3 )
    *a3 = v6;
  return v5;
}
