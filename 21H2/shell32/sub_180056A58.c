/*
 * XREFs of sub_180056A58 @ 0x180056A58
 * Callers:
 *     sub_1800AC9DC @ 0x1800AC9DC (sub_1800AC9DC.c)
 *     sub_1800ACB00 @ 0x1800ACB00 (sub_1800ACB00.c)
 *     sub_1800EF0C0 @ 0x1800EF0C0 (sub_1800EF0C0.c)
 *     sub_1800EF1F0 @ 0x1800EF1F0 (sub_1800EF1F0.c)
 *     sub_1802D5904 @ 0x1802D5904 (sub_1802D5904.c)
 *     sub_1802D688C @ 0x1802D688C (sub_1802D688C.c)
 *     sub_1803618BC @ 0x1803618BC (sub_1803618BC.c)
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 *     sub_1804A20F4 @ 0x1804A20F4 (sub_1804A20F4.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 */

__int64 __fastcall sub_180056A58(void **a1, __int64 a2)
{
  void **v3; // rax
  void *v4; // rdi
  void *v5; // rbp
  void *v6; // rcx
  DWORD LastError; // ebx
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    v3 = (void **)sub_180098770(pv, a2, -1LL);
    v4 = *v3;
    *v3 = 0LL;
    v5 = *a1;
    if ( *a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v5);
      SetLastError(LastError);
    }
    v6 = pv[0];
    *a1 = v4;
    if ( v6 )
    {
      CoTaskMemFree(v6);
      v4 = *a1;
    }
    return v4 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    sub_1800AF488(a1, 0LL);
    return 0LL;
  }
}
