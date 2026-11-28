/*
 * XREFs of sub_1804045E0 @ 0x1804045E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FCCBC @ 0x1803FCCBC (sub_1803FCCBC.c)
 *     sub_180401890 @ 0x180401890 (sub_180401890.c)
 *     sub_1804073BC @ 0x1804073BC (sub_1804073BC.c)
 *     sub_1804081D4 @ 0x1804081D4 (sub_1804081D4.c)
 */

__int64 __fastcall sub_1804045E0(__int64 a1, __int64 a2)
{
  _DWORD *v4; // r14
  __int64 *v5; // rcx
  int v6; // eax
  int v7; // esi
  __int64 v8; // rbp
  __int64 v10[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( !*(_QWORD *)(a1 + 144) )
  {
    v4 = (_DWORD *)(a1 + 200);
LABEL_7:
    v8 = *(_QWORD *)(a1 + 144);
    if ( v8 != a2 )
    {
      v10[0] = a2;
      sub_18001C714(v10);
      v10[0] = *(_QWORD *)(a1 + 144);
      *(_QWORD *)(a1 + 144) = a2;
      sub_180018090(v10);
    }
    if ( v8 && !(unsigned int)sub_180401890(a2) )
      sub_1804081D4(a1 - 8);
    v10[0] = a1 - 8;
    sub_18001757C((__int64 *)(a1 + 160));
    v7 = sub_1803FCCBC((__int64 *)(a1 + 160), v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 144) + 96LL))(
             *(_QWORD *)(a1 + 144),
             *(_QWORD *)(a1 + 160),
             v4);
      if ( v7 < 0 )
        sub_18001757C((__int64 *)(a1 + 160));
      else
        v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
    }
    if ( !v8 )
      sub_1804073BC(a1 - 8);
    return (unsigned int)v7;
  }
  v5 = (__int64 *)(a1 + 160);
  if ( *v5 )
  {
    *(_QWORD *)(*v5 + 48) = 0LL;
    sub_18001757C(v5);
  }
  v4 = (_DWORD *)(a1 + 200);
  if ( !*(_DWORD *)(a1 + 200) )
    goto LABEL_7;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 104LL))(*(_QWORD *)(a1 + 144));
  *v4 = 0;
  v7 = v6;
  if ( v6 >= 0 )
    goto LABEL_7;
  return (unsigned int)v7;
}
