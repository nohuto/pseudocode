/*
 * XREFs of sub_180057310 @ 0x180057310
 * Callers:
 *     SHELL32_AddToFrontIconTable_0 @ 0x18008282C (SHELL32_AddToFrontIconTable_0.c)
 * Callees:
 *     sub_18003F030 @ 0x18003F030 (sub_18003F030.c)
 *     sub_1800573E4 @ 0x1800573E4 (sub_1800573E4.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18009AF48 @ 0x18009AF48 (sub_18009AF48.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180057310(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, int a6)
{
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rcx
  const WCHAR *v13; // rdi
  int v14; // ebx

  if ( (qword_180705B40 & 0x1000000) != 0 )
    sub_180085790(a1, &unk_180627528);
  v10 = *(_DWORD *)(a2 + 8) & a5;
  v11 = sub_18009AF48(sub_18003F010, *(_QWORD *)(a1 + 56), a3);
  v13 = (const WCHAR *)v11;
  if ( v11 )
  {
    v14 = sub_1800573E4(a2, v11, a4, v10, a6);
    if ( v14 )
      sub_18003F030(*(__int64 **)(a1 + 56), v13, 2);
    if ( v14 >= 0 )
    {
      dword_180701BC4 = 1;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  if ( (qword_180705B40 & 0x1000000) != 0 )
    sub_180085790(v12, &unk_1806275A8);
  return (unsigned int)v14;
}
