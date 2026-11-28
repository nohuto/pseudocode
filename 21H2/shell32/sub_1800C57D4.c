/*
 * XREFs of sub_1800C57D4 @ 0x1800C57D4
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_180035C80 @ 0x180035C80 (sub_180035C80.c)
 *     sub_180036B78 @ 0x180036B78 (sub_180036B78.c)
 *     sub_1800372C4 @ 0x1800372C4 (sub_1800372C4.c)
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 *     sub_1800B7BAC @ 0x1800B7BAC (sub_1800B7BAC.c)
 *     sub_1800C318C @ 0x1800C318C (sub_1800C318C.c)
 *     sub_1800C4984 @ 0x1800C4984 (sub_1800C4984.c)
 *     sub_1800C58DC @ 0x1800C58DC (sub_1800C58DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180501EC4 @ 0x180501EC4 (sub_180501EC4.c)
 *     sub_180502140 @ 0x180502140 (sub_180502140.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800C57D4(__int64 a1)
{
  char v2; // si
  int v3; // r15d
  int v4; // ebp
  __int64 *v5; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rdi
  LPVOID *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  _BYTE v13[528]; // [rsp+40h] [rbp-238h] BYREF

  v2 = 0;
  v3 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v2 = sub_1800C58DC();
    v3 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 320LL);
  }
  else
  {
    v7 = (_QWORD *)sub_180114470(328LL, &unk_180704D38);
    v8 = (__int64)v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[4] = 0LL;
      sub_1800C4984((__int64)(v7 + 1));
    }
    else
    {
      v8 = 0LL;
    }
    *(_QWORD *)(a1 + 16) = v8;
    if ( v8 && (int)sub_180036B78(v8, 0LL) < 0 )
    {
      v9 = *(LPVOID **)(a1 + 16);
      if ( v9 )
        sub_180035C80(v9);
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  v4 = 1;
  v5 = *(__int64 **)(a1 + 16);
  if ( v5 )
  {
    sub_18005D5B0(*v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180065150, 0LL);
    sub_1800C4984((__int64)(v5 + 1));
    sub_1800C318C((int **)v5, (_BYTE *)(a1 + 59));
    v4 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 320LL);
    v6 = *(_QWORD *)(a1 + 8);
    if ( v6 && *(_BYTE *)(v6 + 1477) )
      *(_BYTE *)(a1 + 59) = 1;
    if ( v2 && !(unsigned __int8)sub_1800C58DC() )
    {
      LOBYTE(v10) = 1;
      v11 = sub_180501EC4(*(_QWORD *)(a1 + 16), v10);
      if ( v11 && (int)sub_180502140(v11, v13, 260LL) >= 0 )
      {
        LOBYTE(v12) = 1;
        (*(void (__fastcall **)(_QWORD, _BYTE *, __int64, _QWORD, char))(**(_QWORD **)(a1 + 8) + 8LL))(
          *(_QWORD *)(a1 + 8),
          v13,
          v12,
          0LL,
          1);
      }
      if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
        sub_1800372C4(*(_QWORD *)(a1 + 16));
    }
  }
  sub_1800B7BAC(a1, v3 != v4, 0);
}
