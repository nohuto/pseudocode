/*
 * XREFs of sub_18050FA20 @ 0x18050FA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B3B94 @ 0x1800B3B94 (sub_1800B3B94.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_18050FCEC @ 0x18050FCEC (sub_18050FCEC.c)
 *     sub_180510934 @ 0x180510934 (sub_180510934.c)
 *     sub_180510A3C @ 0x180510A3C (sub_180510A3C.c)
 *     sub_180510B7C @ 0x180510B7C (sub_180510B7C.c)
 *     sub_180510C6C @ 0x180510C6C (sub_180510C6C.c)
 */

__int64 __fastcall sub_18050FA20(__int64 a1, __int64 a2, const WCHAR *a3, _DWORD *a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // zf
  int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  OLECHAR v16[2088]; // [rsp+40h] [rbp-C0h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064AE70, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  if ( (unsigned int)sub_1800B3B94(a2, a3, v16, (__int64)a4, v15) )
  {
    v10 = (a4[1] & 0x2F) == 0;
    a4[1] &= 0x2Fu;
    if ( !v10 && (sub_1801132E8(a1, 0) & 0x80000000) == 0 )
    {
      v11 = a4[1];
      v12 = v15[0];
      if ( (v11 & 1) != 0 )
      {
        sub_180510B7C(v15[0], v16, a4 + 6);
        v11 = a4[1];
      }
      if ( (v11 & 2) != 0 )
      {
        sub_180510934(v12, v16, 0LL, (unsigned int)a4[3]);
        v11 = a4[1];
      }
      if ( (v11 & 4) != 0 )
      {
        sub_180510934(v12, v16, 1LL, (unsigned int)a4[4]);
        v11 = a4[1];
      }
      if ( (v11 & 8) != 0 )
      {
        sub_180510C6C(v12, v16, (unsigned int)a4[5], v15);
        if ( LODWORD(v15[0]) )
          sub_18050FCEC(v13, a2);
      }
      if ( (a4[1] & 0x20) != 0 )
        sub_180510A3C(v12, v16, (unsigned int)a4[8]);
      ReleaseMutex(*(HANDLE *)(a1 + 24));
    }
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v8, &stru_18064B2D0, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  return 0LL;
}
