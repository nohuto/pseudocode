/*
 * XREFs of sub_1800DAFC0 @ 0x1800DAFC0
 * Callers:
 *     sub_1800DADFC @ 0x1800DADFC (sub_1800DADFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803AD0D0 @ 0x1803AD0D0 (sub_1803AD0D0.c)
 */

__int64 __fastcall sub_1800DAFC0(__int64 a1, __int64 *a2, LPSTREAM *a3, int a4)
{
  HRESULT v7; // edi
  __int64 v8; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  LPSTREAM ppstm; // [rsp+28h] [rbp-30h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v7 = CreateStreamOnHGlobal(0LL, 0, &ppstm);
  if ( v7 >= 0 )
  {
    v8 = *a2;
    if ( a4 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64 *))v8)(a2, &unk_180639458, &v15);
      if ( v7 < 0 )
        goto LABEL_11;
      v7 = sub_1803AD0D0(v11, v10, &v13);
      if ( v7 >= 0 )
      {
        v12 = v13;
        v7 = (*(__int64 (__fastcall **)(__int64, LPSTREAM, __int64))(*(_QWORD *)v15 + 64LL))(v15, ppstm, v13);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, LPSTREAM))(v8 + 40))(a2, ppstm);
    }
    if ( v7 >= 0 )
    {
      *a3 = ppstm;
      return (unsigned int)v7;
    }
LABEL_11:
    ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v7;
}
