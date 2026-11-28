/*
 * XREFs of sub_1800FB0E8 @ 0x1800FB0E8
 * Callers:
 *     sub_1800FB320 @ 0x1800FB320 (sub_1800FB320.c)
 *     sub_1803AB618 @ 0x1803AB618 (sub_1803AB618.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800BD2D8 @ 0x1800BD2D8 (sub_1800BD2D8.c)
 *     sub_1800F67F8 @ 0x1800F67F8 (sub_1800F67F8.c)
 *     sub_1800FA4DC @ 0x1800FA4DC (sub_1800FA4DC.c)
 *     sub_1800FB2D0 @ 0x1800FB2D0 (sub_1800FB2D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FB0E8(__int64 a1, unsigned int a2, LPVOID *a3, __int64 *a4)
{
  __int64 v8; // rcx
  signed int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // edi
  BOOL v12; // eax
  _BYTE v14[16]; // [rsp+30h] [rbp-58h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v9 = sub_1800FB2D0();
  if ( v9 >= 0 && !*(_QWORD *)(a1 + 32) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v8, &stru_18064A8B0, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
    v11 = 0;
    while ( v9 >= 0 )
    {
      v12 = sub_1800BD2D8((__int64 *)(a1 + 32 + 8LL * (int)v11++));
      v9 = !v12 ? 0x8007000E : 0;
      if ( v11 >= 0xC )
      {
        if ( v12 )
        {
          v9 = sub_1800FA4DC(a2, a3, a4);
          if ( !v9 )
          {
            v9 = sub_1800F67F8(a1, (IShellFolder *)*a3, *a4, 0);
            if ( v9 < 0 )
            {
              sub_180034C40((__int64 *)a3);
              sub_180034C18(a4);
            }
          }
        }
        break;
      }
    }
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v8, &stru_18064A430, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  }
  return (unsigned int)v9;
}
