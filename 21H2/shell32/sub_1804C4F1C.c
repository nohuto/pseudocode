/*
 * XREFs of sub_1804C4F1C @ 0x1804C4F1C
 * Callers:
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800BF8DC @ 0x1800BF8DC (sub_1800BF8DC.c)
 *     sub_1800D4250 @ 0x1800D4250 (sub_1800D4250.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C4F1C(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax
  _DWORD *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // r10
  void *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  if ( (unsigned int)sub_1800D4250(*(_QWORD *)(a2 + 1048)) )
  {
    v12 = 0LL;
    if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 936))(*(_QWORD *)(a2 + 936), &unk_180621100, &v12) >= 0 )
    {
      v5 = *(_DWORD **)(a1 + 8);
      if ( v5 )
        LODWORD(v5) = *v5;
      if ( (int)v5 > 0 )
      {
        v4 = 1;
        sub_1800BF8DC(a2, 0);
        v6 = *(_DWORD **)(a1 + 8);
        if ( v6 )
          LODWORD(v6) = *v6;
        if ( (int)v6 > 0 )
        {
          v7 = 0LL;
          v8 = (unsigned int)v6;
          do
          {
            v9 = sub_180049680(*(int **)(a1 + 8), v7);
            if ( v9 )
              (*(void (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v12 + 56LL))(v12, v9, 0LL, v13);
            ++v7;
            --v8;
          }
          while ( v8 );
        }
        sub_1800BF8DC(a2, 1);
      }
    }
    sub_1800056F0(&v12);
  }
  v10 = *(void **)(a1 + 8);
  if ( v10 )
  {
    sub_180049370(v10, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return v4;
}
