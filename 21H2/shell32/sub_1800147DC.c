/*
 * XREFs of sub_1800147DC @ 0x1800147DC
 * Callers:
 *     StartAddress @ 0x1800147A0 (StartAddress.c)
 * Callees:
 *     sub_1800149A0 @ 0x1800149A0 (sub_1800149A0.c)
 *     sub_180014B3C @ 0x180014B3C (sub_180014B3C.c)
 *     sub_180014BAC @ 0x180014BAC (sub_180014BAC.c)
 *     sub_180014C18 @ 0x180014C18 (sub_180014C18.c)
 *     sub_180014C90 @ 0x180014C90 (sub_180014C90.c)
 *     sub_180014DA4 @ 0x180014DA4 (sub_180014DA4.c)
 *     sub_180014E20 @ 0x180014E20 (sub_180014E20.c)
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_18006A8E4 @ 0x18006A8E4 (sub_18006A8E4.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18059FB7C @ 0x18059FB7C (sub_18059FB7C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800147DC(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  _DWORD *v5; // rdi
  char v6; // bl
  PSRWLOCK v7; // rcx
  int v9; // eax
  __int64 v10; // rax
  _DWORD *v11; // rbx
  __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A8h] BYREF
  __int64 (__fastcall **v16)(); // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v17[24]; // [rsp+70h] [rbp-98h] BYREF
  int v18; // [rsp+88h] [rbp-80h]
  __int64 v19; // [rsp+98h] [rbp-70h]

  if ( CoInitializeEx(0LL, 2u) < 0 )
    return 0xFFFFFFFFLL;
  sub_180014E20(&v16, "Initialization");
  v16 = off_1805B0238;
  sub_180014C18(&v16);
  v4 = sub_180014C90(v3, sub_18059CFE0);
  v5 = *(_DWORD **)(v4 + 8);
  if ( *v5 > 5u && (unsigned __int8)sub_180088F14(*(_QWORD *)(v4 + 8), 0x200000000000LL) )
  {
    LODWORD(v14) = GetCurrentThreadId();
    v15 = 0LL;
    v9 = sub_18012174C(&v16);
    sub_18003CD74((_DWORD)v5, (unsigned int)&unk_18064785A, v19 + 8, v9, (__int64)&v15, (__int64)&v14);
  }
  if ( !v18 )
    sub_180089370(v17);
  LODWORD(SRWLock) = (**(__int64 (__fastcall ***)(__int64))a2)(a2);
  if ( (int)SRWLock < 0 )
  {
    LODWORD(v12) = 0;
    sub_18059FB7C(&v12, &SRWLock);
  }
  *(_BYTE *)(a2 + 81) = 0;
  sub_18006A8E4(*(_QWORD *)(a2 + 56));
  sub_180014DA4(&v16, &SRWLock);
  v6 = sub_180014BAC(v19, 0LL, &v12);
  v7 = SRWLock;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v6 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)()))v16[1])(&v16);
  }
  else
  {
    v10 = sub_180014C90(v7, sub_18059CFE0);
    v11 = *(_DWORD **)(v10 + 8);
    if ( *v11 > 5u && (unsigned __int8)sub_180088F14(*(_QWORD *)(v10 + 8), 0x200000000000LL) )
    {
      LODWORD(v12) = GetCurrentThreadId();
      LODWORD(SRWLock) = 0;
      v15 = 0x1000000LL;
      sub_18003CE4C(
        (_DWORD)v11,
        (unsigned int)&unk_180639785,
        v19 + 8,
        0,
        (__int64)&v15,
        (__int64)&SRWLock,
        (__int64)&v12);
    }
  }
  if ( v18 )
    sub_18009A814(v17);
  CoUninitialize();
  v16 = off_1805B0238;
  sub_180014B3C(&v16);
  sub_1800149A0(&v16);
  return 0LL;
}
