/*
 * XREFs of sub_180517974 @ 0x180517974
 * Callers:
 *     sub_1805170A0 @ 0x1805170A0 (sub_1805170A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180516FB8 @ 0x180516FB8 (sub_180516FB8.c)
 *     sub_180517BA4 @ 0x180517BA4 (sub_180517BA4.c)
 *     sub_180517FFC @ 0x180517FFC (sub_180517FFC.c)
 *     sub_1805181CC @ 0x1805181CC (sub_1805181CC.c)
 *     sub_180518758 @ 0x180518758 (sub_180518758.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180517974(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  PCWSTR psz1; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h] BYREF
  int v17; // [rsp+40h] [rbp-18h] BYREF

  v10 = sub_180517FFC();
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    v10 = sub_180516FB8(v9, v8, v11, v12, &v16);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, a2);
      if ( v10 >= 0 )
      {
        while ( v10 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 48LL))(v16, &v17);
          if ( v13 )
          {
            v10 = v13;
            if ( v13 >= 0 )
            {
              v10 = sub_180517BA4(a1);
              if ( v10 >= 0 )
                v10 = (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 24))(*(_QWORD *)(a1 + 24), a3, a4);
            }
            break;
          }
          if ( v17 == 1 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, PCWSTR *, _QWORD))(*(_QWORD *)v16 + 104LL))(v16, &psz1, 0LL);
            if ( v10 >= 0 )
            {
              if ( !UrlCompareW(psz1, L"http://a9.com/-/spec/opensearch/1.1", 1) )
                v10 = sub_180518758(a1, v16);
              if ( !UrlCompareW(psz1, L"http://schemas.microsoft.com/opensearchext/2009", 1) )
                v10 = sub_1805181CC(a1, v16);
            }
          }
        }
      }
    }
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v10;
}
