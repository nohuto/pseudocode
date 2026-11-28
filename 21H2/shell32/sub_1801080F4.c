/*
 * XREFs of sub_1801080F4 @ 0x1801080F4
 * Callers:
 *     sub_1801080C0 @ 0x1801080C0 (sub_1801080C0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CDF30 @ 0x1802CDF30 (sub_1802CDF30.c)
 *     sub_18043E958 @ 0x18043E958 (sub_18043E958.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1801080F4(__int64 *a1)
{
  HACCEL v2; // rcx
  void *v3; // rcx
  __int64 *v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 *v8; // rbx

  *a1 = (__int64)&off_1805C4B88;
  a1[40] = (__int64)off_1805C4B60;
  a1[41] = (__int64)off_1805C4B28;
  a1[42] = (__int64)off_1805C4A80;
  a1[43] = (__int64)off_1805C4A48;
  a1[44] = (__int64)off_1805C4A18;
  a1[45] = (__int64)off_1805C49D0;
  a1[46] = (__int64)off_1805C4998;
  a1[47] = (__int64)off_1805C4978;
  a1[48] = (__int64)off_1805C4958;
  a1[49] = (__int64)off_1805C4920;
  v2 = (HACCEL)a1[59];
  if ( v2 )
    DestroyAcceleratorTable(v2);
  v3 = (void *)a1[73];
  if ( v3 )
  {
    v6 = 0LL;
    if ( a1[74] )
    {
      v7 = 0LL;
      do
      {
        v8 = (__int64 *)(v7 + a1[73]);
        sub_18043E958(v8 + 1);
        sub_180018090(v8);
        ++v6;
        v7 += 40LL;
      }
      while ( v6 < a1[74] );
      v3 = (void *)a1[73];
    }
    CoTaskMemFree(v3);
    a1[73] = 0LL;
  }
  a1[74] = 0LL;
  a1[76] = 0LL;
  sub_180018090(a1 + 71);
  v4 = (__int64 *)a1[66];
  a1[66] = 0LL;
  if ( v4 )
  {
    sub_180018090(v4 + 2);
    sub_18011498C(v4);
  }
  sub_180018090(a1 + 65);
  v5 = a1[64];
  if ( v5 )
  {
    a1[64] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_180018090(a1 + 63);
  sub_180018090(a1 + 62);
  if ( a1[61] )
  {
    a1[61] = 0LL;
    sub_1802CDF30();
  }
  DirectUI::HWNDHost::~HWNDHost((DirectUI::HWNDHost *)a1);
}
