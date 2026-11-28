/*
 * XREFs of sub_1803C3AAC @ 0x1803C3AAC
 * Callers:
 *     sub_180262B90 @ 0x180262B90 (sub_180262B90.c)
 *     sub_1803C2F30 @ 0x1803C2F30 (sub_1803C2F30.c)
 *     sub_1803C32B8 @ 0x1803C32B8 (sub_1803C32B8.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C3BAC @ 0x1803C3BAC (sub_1803C3BAC.c)
 */

__int64 __fastcall sub_1803C3AAC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // ebx
  int v9; // r15d
  int v10; // r14d
  int v11; // edi
  __int64 v12; // rax
  __int64 *v14; // [rsp+28h] [rbp-80h]
  __int64 v15; // [rsp+50h] [rbp-58h] BYREF

  v6 = 0;
  v15 = 0LL;
  v9 = a2;
  v10 = a1;
  *(_OWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  if ( !a3 )
    goto LABEL_5;
  v14 = &v15;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, const IID *))(*(_QWORD *)a1 + 64LL))(
          a1,
          a2,
          a3,
          0LL,
          &stru_18061B040);
  if ( v11 >= 0 )
  {
    if ( v15 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
LABEL_6:
      LOBYTE(v6) = a3 == 0;
      v11 = sub_1803C3BAC(v10, v9, a5, v6, a4, (_DWORD)v14, a3, v12);
      sub_180034C40(&v15);
      return (unsigned int)v11;
    }
LABEL_5:
    v12 = 0LL;
    goto LABEL_6;
  }
  return (unsigned int)v11;
}
