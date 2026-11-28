/*
 * XREFs of sub_180078D50 @ 0x180078D50
 * Callers:
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800C38C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 * Callees:
 *     sub_1800799D8 @ 0x1800799D8 (sub_1800799D8.c)
 *     sub_180079A44 @ 0x180079A44 (sub_180079A44.c)
 *     sub_18007AB34 @ 0x18007AB34 (sub_18007AB34.c)
 *     sub_18007AB6C @ 0x18007AB6C (sub_18007AB6C.c)
 *     sub_18007AC80 @ 0x18007AC80 (sub_18007AC80.c)
 *     sub_18007F2A8 @ 0x18007F2A8 (sub_18007F2A8.c)
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801336A8 @ 0x1801336A8 (sub_1801336A8.c)
 *     sub_180133C94 @ 0x180133C94 (sub_180133C94.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180078D50(__int64 a1)
{
  int v3; // edi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 936) )
    return 2147942421LL;
  sub_18007AC80(a1);
  v3 = sub_1800879A4(*(_QWORD *)(a1 + 936), &unk_18061E268, &unk_18061E278);
  if ( v3 < 0 )
  {
    v10 = 4294LL;
LABEL_16:
    sub_1800D1940(retaddr, v10, "shell\\shell32\\listviewhost.cpp", (unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 952) + 144LL))(
         *(_QWORD *)(a1 + 952),
         *(_QWORD *)(a1 + 1136),
         a1 + 960);
  if ( v3 < 0 )
  {
    v10 = 4297LL;
    goto LABEL_16;
  }
  if ( (unsigned __int8)sub_1800BF9EC(a1) )
  {
    v3 = sub_18007AB6C();
    if ( v3 < 0 )
    {
      v10 = 4304LL;
      goto LABEL_16;
    }
    v12 = a1;
    v4 = sub_180133C94(a1, &v12);
    v3 = v4;
    if ( v4 < 0 )
    {
      sub_1800D1940(retaddr, 4049LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v4);
      v10 = 4306LL;
      goto LABEL_16;
    }
  }
  v3 = sub_1800799D8(a1);
  if ( v3 < 0 )
  {
    v10 = 4308LL;
    goto LABEL_16;
  }
  v5 = *(_DWORD *)(a1 + 888) >> 3;
  LOBYTE(v5) = (*(_DWORD *)(a1 + 888) & 8) != 0;
  v3 = sub_18007AB34(a1, v5);
  if ( v3 < 0 )
  {
    v10 = 4309LL;
    goto LABEL_16;
  }
  v3 = sub_180079A44(a1);
  if ( v3 < 0 )
  {
    v10 = 4310LL;
    goto LABEL_16;
  }
  if ( (*(_BYTE *)(a1 + 1032) & 0x20) == 0 )
    return 0LL;
  LOBYTE(v7) = 3;
  LOBYTE(v6) = 1;
  sub_18007F2A8(&unk_180706C68, v6, v7);
  v8 = sub_1801336A8(a1);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 4014LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v8);
  sub_1800D1940(retaddr, 4313LL, "shell\\shell32\\listviewhost.cpp", v9);
  return v9;
}
