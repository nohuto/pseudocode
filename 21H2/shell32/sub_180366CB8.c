/*
 * XREFs of sub_180366CB8 @ 0x180366CB8
 * Callers:
 *     sub_180366FD4 @ 0x180366FD4 (sub_180366FD4.c)
 *     sub_180367298 @ 0x180367298 (sub_180367298.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180366CB8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         L"PubItemFolder.ShellItem",
         &pvar);
  if ( v5 >= 0 )
  {
    v5 = PROPSYS_412(&pvar, &stru_1806221A0, &pstm);
    if ( v5 >= 0 )
    {
      IStream_Reset(pstm);
      v5 = SHCoCreateInstance_0(0LL, &stru_180625C00, 0LL, &stru_180623778, &ppv);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppv + 40LL))(ppv, pstm);
        if ( v5 >= 0 )
          v5 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64))ppv)(ppv, &riid, a4);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
