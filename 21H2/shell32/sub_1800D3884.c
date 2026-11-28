/*
 * XREFs of sub_1800D3884 @ 0x1800D3884
 * Callers:
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800D3F50 @ 0x1800D3F50 (sub_1800D3F50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D3884(__int64 a1, __int64 a2, char **a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v9; // [rsp+20h] [rbp-98h]
  IStream *pstm; // [rsp+30h] [rbp-88h] BYREF
  __int64 v11; // [rsp+38h] [rbp-80h] BYREF
  _DWORD v12[20]; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  v4 = sub_1800D3F50(a1, a2, &v11);
  if ( v4 >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, IStream **))v11)(v11, &stru_1806221A0, &pstm);
    if ( v4 >= 0 )
    {
      memset(v12, 0, sizeof(v12));
      v4 = ((__int64 (__fastcall *)(IStream *, _DWORD *, __int64))pstm->lpVtbl->Stat)(pstm, v12, 1LL);
      if ( v4 >= 0 )
      {
        v7 = v12[4] >> 1;
        v4 = sub_180086AE0(v6, v5, 0LL, v12[4] >> 1, v9, a3);
        if ( v4 >= 0 )
          v4 = IStream_Read(pstm, *a3, 2 * v7);
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v4;
}
