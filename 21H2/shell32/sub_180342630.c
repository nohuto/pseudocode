/*
 * XREFs of sub_180342630 @ 0x180342630
 * Callers:
 *     <none>
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803425D0 @ 0x1803425D0 (sub_1803425D0.c)
 *     sub_18034470C @ 0x18034470C (sub_18034470C.c)
 *     sub_180345ABC @ 0x180345ABC (sub_180345ABC.c)
 *     sub_18047BFB8 @ 0x18047BFB8 (sub_18047BFB8.c)
 */

__int64 __fastcall sub_180342630(__int64 a1, __int64 *a2, __int64 a3, int a4, int *a5)
{
  bool v7; // zf
  __int16 v8; // dx
  int v10; // [rsp+50h] [rbp-28h] BYREF

  v7 = (*a5 & 2) == 0;
  *a5 &= 2u;
  if ( !v7 && (unsigned int)sub_18047BFB8(a1, 2, (_DWORD)a2, a4, (__int64)a5) == 1 )
  {
    sub_180005BB0(a2, word_180700738, &xmmword_18061A9D8, 0x10u);
    if ( (unsigned int)sub_180004228((__int64)a2, (unsigned __int16)word_18070073E, 0)
      && (unsigned int)ShellMessageBoxWrapW(hInstance, 0LL, 9991LL) == 7 )
    {
      *a5 = 0;
    }
    if ( (*(_BYTE *)(a1 + 68) & 1) != 0 )
    {
      sub_180345ABC(*(_QWORD *)(a1 + 96), *(_QWORD *)(a1 + 32), a2);
      *a5 = 0;
    }
    else
    {
      *a5 = 2;
      if ( (unsigned int)sub_18034470C(a1, a2, a5) )
      {
        v10 = 0;
        v8 = word_18070072E;
        goto LABEL_11;
      }
    }
    v10 = *a5;
    sub_180005BB0(a2, word_18070072E, &v10, 4u);
    v8 = word_180700740;
    v10 = 2;
LABEL_11:
    sub_180005BB0(a2, v8, &v10, 4u);
  }
  sub_1803425D0(a1);
  return 0LL;
}
