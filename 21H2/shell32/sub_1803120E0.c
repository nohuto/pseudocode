/*
 * XREFs of sub_1803120E0 @ 0x1803120E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18031294C @ 0x18031294C (sub_18031294C.c)
 *     sub_180312AD4 @ 0x180312AD4 (sub_180312AD4.c)
 *     sub_180315710 @ 0x180315710 (sub_180315710.c)
 */

__int64 __fastcall sub_1803120E0(_DWORD *a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // eax
  int v12; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-44h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-40h] BYREF

  v8 = -2147024809;
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790((__int64)a1, &stru_18064B070, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  if ( !a1[17] )
  {
    sub_180315710((_DWORD)a1, (unsigned int)&v13, (unsigned int)&v12, a1[14], a4);
    v9 = a1[14];
    if ( (v9 & 1) != 0 )
      v10 = sub_18031294C(a1, a2, a3, v13, v12, a1[15], (v9 >> 1) & 1);
    else
      v10 = sub_180312AD4(a1, a2, a3, v13, 1, v12, a1[15], a1[16]);
    v8 = v10;
  }
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790((__int64)a1, &stru_18064A6C0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  if ( !v8 )
    return 1;
  return v8;
}
