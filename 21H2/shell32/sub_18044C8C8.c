/*
 * XREFs of sub_18044C8C8 @ 0x18044C8C8
 * Callers:
 *     sub_18044C344 @ 0x18044C344 (sub_18044C344.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044C070 @ 0x18044C070 (sub_18044C070.c)
 */

__int64 __fastcall sub_18044C8C8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void (__fastcall ***a4)(_QWORD, void *, __int64 *),
        __int64 a5,
        __int64 a6)
{
  unsigned int v10; // esi
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rax
  __int64 v16; // [rsp+38h] [rbp-51h] BYREF
  __int64 v17; // [rsp+40h] [rbp-49h] BYREF
  __int64 v18; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-39h] BYREF
  __int64 v20; // [rsp+58h] [rbp-31h] BYREF
  __int64 v21; // [rsp+60h] [rbp-29h]
  int v22; // [rsp+68h] [rbp-21h]
  _QWORD v23[2]; // [rsp+70h] [rbp-19h] BYREF
  int v24; // [rsp+80h] [rbp-9h]

  v10 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v17) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v19) >= 0 )
    {
      v11 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, &v20, &v18) >= 0 )
      {
        if ( v22 )
          goto LABEL_8;
        v12 = -v20;
        if ( !v20 )
          v12 = -v21;
        if ( v12 )
LABEL_8:
          v11 = 1LL;
        sub_180034C18(&v18);
      }
      v13 = 0;
      do
      {
        if ( v13 >= v19 )
          break;
        if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v17 + 32LL))(
               v17,
               v13,
               &stru_180634838,
               &v16) >= 0 )
        {
          if ( !v11 || (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 80LL))(v16, v23) < 0 || v24 != v22 )
            goto LABEL_19;
          v14 = v23[0] - v20;
          if ( v23[0] == v20 )
            v14 = v23[1] - v21;
          if ( v14 )
LABEL_19:
            v10 = sub_18044C070(a2, a3, v16, a4, a5, a6);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        ++v13;
      }
      while ( v10 );
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return v10;
}
