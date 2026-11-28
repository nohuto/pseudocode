/*
 * XREFs of sub_1800BF760 @ 0x1800BF760
 * Callers:
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 *     sub_18044FB84 @ 0x18044FB84 (sub_18044FB84.c)
 * Callees:
 *     sub_180078478 @ 0x180078478 (sub_180078478.c)
 *     sub_180083C1C @ 0x180083C1C (sub_180083C1C.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800BF8DC @ 0x1800BF8DC (sub_1800BF8DC.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_1801523F4 @ 0x1801523F4 (sub_1801523F4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_1800BF760(__int64 a1, char a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rax
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+3Ch] [rbp-2Ch]
  _QWORD v10[3]; // [rsp+40h] [rbp-28h] BYREF
  __int16 v11; // [rsp+58h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned __int8)sub_1801352F4(&unk_180703B78) && *(_BYTE *)(a1 + 658) )
    sub_1801523F4(a1 + 80);
  if ( a2 && (unsigned __int8)sub_1800BF9EC(a1 - 136) && (*(_BYTE *)(v4 + 1032) & 4) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(v4 + 912) + 648LL))(
      *(_QWORD *)(v4 + 912),
      0x80000LL,
      0x80000LL,
      0LL);
  LODWORD(v5) = sub_1800BF8DC(a1 - 136, 1LL);
  if ( (*(_BYTE *)(a1 + 896) & 0x20) != 0 && *(_BYTE *)(a1 + 664) )
  {
    v10[0] = retaddr;
    v10[1] = "shell\\shell32\\listviewhost.cpp";
    v10[2] = "FinishAndSaveBatchPositionChanges";
    v11 = 1002;
    sub_180087AB0(&v8);
    *(_BYTE *)(a1 + 656) = 1;
    if ( *(_BYTE *)(a1 + 658) )
    {
      *(_BYTE *)(a1 + 658) = 0;
      LODWORD(v5) = sub_180083C1C(a1 + 80);
      v6 = (int)v5;
      if ( (int)v5 < 0 )
      {
        LODWORD(v5) = sub_1800D1940(retaddr, 1015LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v5);
LABEL_16:
        if ( v6 < 0 )
          LODWORD(v5) = sub_180202C24((unsigned int)v6, &v8, 3261926LL, v10);
        if ( v8 )
        {
          LODWORD(v5) = v9;
          *(_DWORD *)(v8 + 16) = v9;
        }
        return (int)v5;
      }
    }
    else
    {
      v5 = *(_DWORD **)(a1 + 384);
      if ( *v5 == 1 )
      {
        LODWORD(v5) = sub_180078478(a1 + 336);
        *(_BYTE *)(a1 + 648) = 0;
      }
    }
    v6 = 0;
    goto LABEL_16;
  }
  return (int)v5;
}
