/*
 * XREFs of sub_180213EC0 @ 0x180213EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800BFBFC @ 0x1800BFBFC (sub_1800BFBFC.c)
 *     sub_1800C46B0 @ 0x1800C46B0 (sub_1800C46B0.c)
 *     sub_1800C46E8 @ 0x1800C46E8 (sub_1800C46E8.c)
 *     sub_180105140 @ 0x180105140 (sub_180105140.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020F7E0 @ 0x18020F7E0 (sub_18020F7E0.c)
 *     sub_180214A14 @ 0x180214A14 (sub_180214A14.c)
 *     sub_18021AA64 @ 0x18021AA64 (sub_18021AA64.c)
 *     sub_18021C670 @ 0x18021C670 (sub_18021C670.c)
 *     sub_1802207D4 @ 0x1802207D4 (sub_1802207D4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180213EC0(__int64 a1, unsigned int a2, _QWORD *a3, __int64 a4, unsigned int a5)
{
  int v9; // esi
  unsigned int v10; // r13d
  int *v11; // rax
  int (__fastcall ***v12)(_QWORD, void *, __int64 *); // rsi
  int (__fastcall *v13)(_QWORD, void *, __int64 *); // rbx
  __int64 v14; // r14
  _WORD **v15; // rbx
  int *v16; // rax
  int v17; // ecx
  int v18; // esi
  __int64 v19; // r9
  _QWORD *v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // r14
  int v24; // [rsp+30h] [rbp-41h]
  _BYTE v26[16]; // [rsp+40h] [rbp-31h] BYREF
  __int64 v27; // [rsp+50h] [rbp-21h] BYREF
  int v28; // [rsp+58h] [rbp-19h]
  __int64 v29; // [rsp+60h] [rbp-11h] BYREF
  int v30; // [rsp+68h] [rbp-9h]

  if ( *(_QWORD *)(a1 + 1208) )
  {
    v9 = sub_1800BFBFC(*(_QWORD *)(a1 + 1224));
    v10 = a5;
    if ( (a5 & 0x20000000) == 0
      && a2
      && a3
      && a4
      && (unsigned int)sub_1802207D4(a1 - 8)
      && v9 > 1
      && (int)sub_18021C670(a1 - 8, *a3, &v29) >= 0 )
    {
      if ( v30 != -1 )
      {
        v27 = 0LL;
        v28 = -1;
        (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 1208) + 136LL))(
          *(_QWORD *)(a1 + 1208),
          a4,
          &v27);
        if ( v27 && v28 != v30 && v28 != -1 && v28 < v9 )
        {
          v10 = a5 | 0x20000000;
          sub_18020F7E0(a1 + 24, a3, a2, v28);
        }
        sub_180035558(&v27);
      }
      sub_180035558(&v29);
    }
    v11 = *(int **)(a1 + 848);
    if ( v11 )
      v24 = *v11;
    else
      v24 = 0;
    sub_1800C46E8((__int64)v26, 0LL, 0);
    if ( (*(_DWORD *)(a1 + 792) & 0x10000000) != 0 )
    {
      v27 = 0LL;
      v12 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1208);
      if ( v12 )
      {
        v13 = **v12;
        sub_18001757C(&v27);
        if ( v13(v12, &unk_18061ED08, &v27) >= 0 )
          sub_180214A14(v26, v27, 0LL);
      }
      sub_18001757C(&v27);
    }
    v14 = 0LL;
    if ( a2 )
    {
      v15 = (_WORD **)a3;
      do
      {
        v16 = *(int **)(a1 + 848);
        if ( v16 )
          v17 = *v16;
        else
          v17 = 0;
        v18 = a1 - 8;
        if ( v24 != v17 )
          break;
        v19 = a4 ? a4 + 8 * v14 : 0LL;
        sub_180105140(a1 - 8, *v15, v10, v19);
        v14 = (unsigned int)(v14 + 1);
        ++v15;
      }
      while ( (unsigned int)v14 < a2 );
      if ( (unsigned int)v14 < a2 )
      {
        v20 = &a3[v14];
        v21 = a2 - (unsigned int)v14;
        if ( a4 )
        {
          v22 = a4 + 8 * v14;
          do
          {
            sub_18021AA64(v18, *v20, v10, 0, v22);
            v22 += 8LL;
            ++v20;
            --v21;
          }
          while ( v21 );
        }
        else
        {
          do
          {
            sub_18021AA64(v18, *v20++, v10, 0, 0LL);
            --v21;
          }
          while ( v21 );
        }
      }
    }
    sub_1800C46B0((__int64)v26);
  }
  return 0LL;
}
