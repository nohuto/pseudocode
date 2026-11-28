/*
 * XREFs of sub_1800BDF40 @ 0x1800BDF40
 * Callers:
 *     sub_180068CC4 @ 0x180068CC4 (sub_180068CC4.c)
 *     sub_1800BDEF0 @ 0x1800BDEF0 (sub_1800BDEF0.c)
 *     sub_1800BE99C @ 0x1800BE99C (sub_1800BE99C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_1800C46B0 @ 0x1800C46B0 (sub_1800C46B0.c)
 *     sub_1800C46E8 @ 0x1800C46E8 (sub_1800C46E8.c)
 *     sub_1800CF814 @ 0x1800CF814 (sub_1800CF814.c)
 *     sub_1801051AC @ 0x1801051AC (sub_1801051AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180214A14 @ 0x180214A14 (sub_180214A14.c)
 *     sub_180219DE8 @ 0x180219DE8 (sub_180219DE8.c)
 *     sub_18021C5D0 @ 0x18021C5D0 (sub_18021C5D0.c)
 *     sub_1802249C0 @ 0x1802249C0 (sub_1802249C0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800BDF40(__int64 a1, int a2)
{
  _DWORD *v4; // rax
  int v5; // eax
  int v6; // esi
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // r14
  int (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  int i; // ebx
  _DWORD *v10; // rcx
  int v11; // eax
  _QWORD *v12; // rax
  _QWORD *v13; // r14
  _DWORD *v14; // rax
  __int64 v15; // rbx
  _BYTE v16[16]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+38h] [rbp-18h]

  if ( (*(_DWORD *)(a1 + 800) & 0x40000) != 0 )
  {
    v4 = *(_DWORD **)(a1 + 856);
    if ( v4 )
      LODWORD(v4) = *v4;
    if ( (int)v4 > 0 && !(unsigned int)sub_1800CF814() )
    {
      v5 = *(_DWORD *)(a1 + 800);
      if ( (v5 & 0x8000000) == 0 )
      {
        *(_DWORD *)(a1 + 800) = v5 | 0x8000000;
        v6 = 0;
        sub_1800C46E8(v16, 0LL, 0LL);
        if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 )
        {
          v17 = 0LL;
          v7 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1216);
          if ( v7 )
          {
            v8 = **v7;
            sub_18001757C(&v17);
            if ( v8(v7, &unk_18061ED08, &v17) >= 0 )
              sub_180214A14(v16, v17, 0LL);
          }
          sub_18001757C(&v17);
        }
        for ( i = 0; ; ++i )
        {
          v10 = *(_DWORD **)(a1 + 856);
          v11 = v10 ? *v10 : 0;
          if ( i >= v11 )
            break;
          v12 = (_QWORD *)sub_180040E20((__int64)v10, i);
          v13 = v12;
          if ( v12 )
          {
            if ( *v12 )
            {
              if ( (int)sub_18021C5D0(a1, *v12, &v17) < 0 )
              {
                if ( a2 )
                  break;
              }
              else
              {
                sub_1801051AC(
                  a1,
                  &v17,
                  *((unsigned int *)v13 + 2),
                  (unsigned __int64)(v13 + 2) & -(__int64)(*((_DWORD *)v13 + 3) != 0));
                ++v6;
                sub_1802249C0(v13, 0LL);
                sub_180035558(&v17);
                v18 = -1;
              }
            }
            else
            {
              ++v6;
            }
          }
        }
        *(_DWORD *)(a1 + 800) &= ~0x8000000u;
        if ( !a2 )
          goto LABEL_33;
        v14 = *(_DWORD **)(a1 + 856);
        if ( v14 )
          LODWORD(v14) = *v14;
        if ( v6 < (int)v14 )
        {
          if ( v6 > 0 )
          {
            v15 = (unsigned int)v6;
            do
            {
              sub_18004C7D0(*(int **)(a1 + 856), 0);
              --v15;
            }
            while ( v15 );
          }
        }
        else
        {
LABEL_33:
          sub_180219DE8(a1);
        }
        sub_1800C46B0(v16);
      }
    }
  }
}
