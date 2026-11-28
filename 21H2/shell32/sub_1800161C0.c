/*
 * XREFs of sub_1800161C0 @ 0x1800161C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800162A8 @ 0x1800162A8 (sub_1800162A8.c)
 *     sub_180016314 @ 0x180016314 (sub_180016314.c)
 *     sub_180016388 @ 0x180016388 (sub_180016388.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044009C @ 0x18044009C (sub_18044009C.c)
 */

__int64 __fastcall sub_1800161C0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r11
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r11
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r11
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned int v18; // r10d
  __int64 v19; // r11

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  if ( (unsigned int)sub_1800B2248(a2, &unk_180618710) )
    return (unsigned int)sub_180016388(v5, v6);
  if ( (unsigned int)sub_1800B2248(v4, &unk_180618728) )
    return (unsigned int)sub_180016314(v8, v9);
  if ( (unsigned int)sub_1800B2248(v7, &unk_1806265C8) )
    return (unsigned int)sub_18044009C(v11, v12);
  if ( (unsigned int)sub_1800B2248(v10, &unk_1806265E0) )
    return (unsigned int)sub_1800162A8(v14, v15);
  if ( !(unsigned int)sub_1800B2248(v13, &xmmword_1806269E8) && !(unsigned int)sub_1800B2248(v16, &xmmword_180626970)
    || !*(_QWORD *)(v17 + 48)
    || !*(_DWORD *)(v17 + 56) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v17 + 24) + 40LL))(
                           *(_QWORD *)(v17 + 24),
                           a2,
                           v19);
  }
  return v18;
}
