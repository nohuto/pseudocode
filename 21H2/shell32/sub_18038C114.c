/*
 * XREFs of sub_18038C114 @ 0x18038C114
 * Callers:
 *     sub_18038AB38 @ 0x18038AB38 (sub_18038AB38.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038C008 @ 0x18038C008 (sub_18038C008.c)
 */

char __fastcall sub_18038C114(int **a1, __int64 a2)
{
  bool v4; // bl
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+3Ch] [rbp-2Ch] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v8) >= 0 )
  {
    if ( v8 )
    {
      return 1;
    }
    else if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 104LL))(a2, &v9) >= 0 )
    {
      v5 = 0;
      do
      {
        if ( v5 >= v9 )
          break;
        if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 112LL))(
               a2,
               v5,
               &stru_18062A558,
               &v7) >= 0 )
        {
          v4 = sub_18038C008(a1, v7);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        ++v5;
      }
      while ( !v4 );
    }
  }
  return v4;
}
