/*
 * XREFs of sub_18037355C @ 0x18037355C
 * Callers:
 *     sub_180374E00 @ 0x180374E00 (sub_180374E00.c)
 *     sub_180374E30 @ 0x180374E30 (sub_180374E30.c)
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_1803733E4 @ 0x1803733E4 (sub_1803733E4.c)
 *     sub_180375FCC @ 0x180375FCC (sub_180375FCC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18037355C(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char *v7; // rbx
  __int64 v8; // r9
  unsigned int v9; // edi
  int v10; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  if ( !*(_QWORD *)(a1 + 576) )
    return 0LL;
  if ( sub_1800ABDEC(a1) || *(_DWORD *)(v6 + 84) )
  {
LABEL_12:
    *a2 = *(_DWORD *)(v5 + 84);
    return 0LL;
  }
  v7 = (char *)sub_180375FCC(v4, 0LL, 3LL);
  if ( ((unsigned __int64)(v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v10 = sub_1803733E4(v7, (_DWORD *)(*(_QWORD *)(a1 + 576) + 84LL));
    v9 = v10;
    if ( v10 < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        2136,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
        v10);
      goto LABEL_8;
    }
    CloseHandle(v7);
    v5 = *(_QWORD *)(a1 + 576);
    goto LABEL_12;
  }
  v9 = sub_1801DF678(
         (int)retaddr,
         2135,
         (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
         v8);
LABEL_8:
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return v9;
}
