/*
 * XREFs of sub_1804A08AC @ 0x1804A08AC
 * Callers:
 *     sub_1804A0768 @ 0x1804A0768 (sub_1804A0768.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804A0050 @ 0x1804A0050 (sub_1804A0050.c)
 *     sub_1804A072C @ 0x1804A072C (sub_1804A072C.c)
 */

_BOOL8 __fastcall sub_1804A08AC(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  LPVOID *v6; // rcx
  int *v7; // rcx
  int v8; // eax
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  if ( (int)a3 >= 0 && *(_DWORD *)(a2 + 8) == *(_DWORD *)(a1 + 104) )
  {
    v6 = *(LPVOID **)(a1 + 200);
    if ( v6 )
    {
      sub_1800C5110(v6);
      *(_QWORD *)(a1 + 200) = 0LL;
    }
    v7 = *(int **)a2;
    v3 = 1;
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a1 + 200) = v7;
    *(_DWORD *)(a1 + 208) = *(_DWORD *)(a2 + 8);
    if ( (qword_180705B40 & 1) != 0 )
    {
      sub_180085790((__int64)v7, &stru_18064A000, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
      v7 = *(int **)(a1 + 200);
    }
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    if ( !v8 )
      goto LABEL_13;
    v3 = sub_1804A0050(a1);
  }
  if ( v3 )
LABEL_13:
    sub_1804A072C(a1);
  return v3 >= 0;
}
