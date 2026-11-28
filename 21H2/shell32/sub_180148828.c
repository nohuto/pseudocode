/*
 * XREFs of sub_180148828 @ 0x180148828
 * Callers:
 *     sub_18013BD10 @ 0x18013BD10 (sub_18013BD10.c)
 *     sub_18013BD64 @ 0x18013BD64 (sub_18013BD64.c)
 *     sub_18013E358 @ 0x18013E358 (sub_18013E358.c)
 * Callees:
 *     sub_18013E0D0 @ 0x18013E0D0 (sub_18013E0D0.c)
 */

char __fastcall sub_180148828(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v6; // rcx
  char *v8; // rdx
  char v9; // ah
  __int64 v10; // rcx
  char v12; // [rsp+30h] [rbp+8h] BYREF
  char v13; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2 + 1;
  if ( (unsigned __int64)(a2 + 1) > 0x7F )
  {
    if ( v6 > 0x7FFF && *(int *)(a1 + 136) >= 0 )
      *(_DWORD *)(a1 + 136) = -2147483637;
    v9 = BYTE1(v6) | 0x80;
    v13 = a2 + 1;
    v10 = *(_QWORD *)(a1 + 144);
    v12 = v9;
    sub_18013E0D0(v10, &v12);
    v8 = &v13;
  }
  else
  {
    v12 = a3 != 0 ? v6 : 0;
    v8 = &v12;
  }
  sub_18013E0D0(*(_QWORD *)(a1 + 144), v8);
  return sub_180147470(*(_QWORD *)(a1 + 144), a3, a4);
}
