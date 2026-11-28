/*
 * XREFs of sub_1803CF520 @ 0x1803CF520
 * Callers:
 *     sub_1803CF0B0 @ 0x1803CF0B0 (sub_1803CF0B0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800586A4 @ 0x1800586A4 (sub_1800586A4.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803CF520(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LPVOID *a5, char **a6)
{
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v17[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a6 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 24LL))(a2, 67567638LL, 0LL, &pv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, pv, &v14);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v14 + 24LL))(
             v14,
             0LL,
             &unk_180620D70,
             &stru_180620D80,
             &v16);
      if ( v8 >= 0 )
      {
        v8 = sub_1800586A4(v16, v14, 0x4000u, v17, 260);
        if ( v8 >= 0 )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( v17[v11] );
          v8 = sub_180086AE0(v10, v9, v17, v11, v13, a6);
          if ( v8 >= 0 )
          {
            if ( a4 )
            {
              *a4 = v14;
              v14 = 0LL;
            }
            if ( a5 )
            {
              *a5 = pv;
              pv = 0LL;
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      sub_180034C18(&v14);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
