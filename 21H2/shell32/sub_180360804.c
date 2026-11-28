/*
 * XREFs of sub_180360804 @ 0x180360804
 * Callers:
 *     sub_18035FF38 @ 0x18035FF38 (sub_18035FF38.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_180360418 @ 0x180360418 (sub_180360418.c)
 */

__int64 __fastcall sub_180360804(__int64 a1, _WORD *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  int i; // edi
  int v7; // eax
  int (__fastcall ***v8)(__int64, void *, __int64 *); // rax
  unsigned int v9; // eax
  _WORD v11[2088]; // [rsp+30h] [rbp-1078h] BYREF

  v5 = -2147467259;
  sub_180092E30(v11, 2084LL, a1);
  for ( i = 0; ; ++i )
  {
    v7 = qword_180706FC0 ? *(_DWORD *)qword_180706FC0 : 0;
    if ( i >= v7 )
      break;
    v8 = (int (__fastcall ***)(__int64, void *, __int64 *))sub_180049680((int *)qword_180706FC0, i);
    if ( !v8 )
      return 2147500037LL;
    v9 = sub_180360418(v8, (__int64)v11, a2, a3);
    v5 = v9;
    if ( !v9 || v9 == -2147467260 )
      break;
    if ( v9 == 1 )
      sub_180092E30(v11, 2084LL, (__int64)a2);
  }
  return v5;
}
