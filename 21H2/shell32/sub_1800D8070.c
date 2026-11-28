/*
 * XREFs of sub_1800D8070 @ 0x1800D8070
 * Callers:
 *     sub_1800D813C @ 0x1800D813C (sub_1800D813C.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_1800C0098 @ 0x1800C0098 (sub_1800C0098.c)
 *     sub_1800C013C @ 0x1800C013C (sub_1800C013C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 */

__int64 __fastcall sub_1800D8070(__int64 a1, const ITEMIDLIST *a2)
{
  const ITEMIDLIST *ID; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  unsigned int v7; // ebx
  __int64 *v8; // r14
  __int64 v10; // rsi
  int v11; // eax
  __int64 *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-10h] BYREF

  punk = 0LL;
  ID = ILFindLastID(a2);
  v6 = sub_1800C013C(ID, &v12, (unsigned int *)&v13);
  if ( v6 >= 0 )
  {
    v7 = v13;
    v6 = 0;
    v8 = v12;
    if ( (_DWORD)v13 )
    {
      v6 = sub_1801E3010(v5, v4, &v13);
      if ( v6 >= 0 )
      {
        v10 = 0LL;
        do
        {
          if ( (unsigned int)v10 >= v7 )
            break;
          v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 40LL))(v13, v8[v10]);
          v10 = (unsigned int)(v10 + 1);
          v6 = v11;
        }
        while ( v11 >= 0 );
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, IUnknown **))v13)(v13, &stru_18061F018, &punk);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    sub_1800C0098(v8, v7);
    if ( v6 >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
      IUnknown_Set((IUnknown **)(a1 + 32), punk);
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 24));
    }
  }
  sub_180035558((__int64 *)&punk);
  return (unsigned int)v6;
}
