/*
 * XREFs of sub_180146914 @ 0x180146914
 * Callers:
 *     sub_18014653C @ 0x18014653C (sub_18014653C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180146BB4 @ 0x180146BB4 (sub_180146BB4.c)
 *     sub_1801480C8 @ 0x1801480C8 (sub_1801480C8.c)
 *     sub_180148A88 @ 0x180148A88 (sub_180148A88.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180200208 @ 0x180200208 (sub_180200208.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180146914(_QWORD *a1, __int64 a2)
{
  char v4; // cl
  bool v5; // al
  unsigned int v6; // edx
  unsigned int v7; // ecx
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // r10d
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // eax
  FARPROC TestReport; // rax
  HMODULE v18; // rax
  _QWORD v20[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-60h] BYREF
  char v22; // [rsp+A8h] [rbp-58h]
  int v23; // [rsp+A9h] [rbp-57h] BYREF
  char v24; // [rsp+ADh] [rbp-53h]
  char v25; // [rsp+AEh] [rbp-52h] BYREF
  char v26; // [rsp+8A9h] [rbp+7A9h] BYREF
  int *v27; // [rsp+8B0h] [rbp+7B0h]
  char *v28; // [rsp+8B8h] [rbp+7B8h]
  char *v29; // [rsp+8C0h] [rbp+7C0h]

  if ( !*((_BYTE *)a1 + 160) && (unsigned __int8)sub_180146BB4(a1 + 1, a1[5], a1[7], a1[6]) )
    (**(void (__fastcall ***)(_QWORD))*a1)(*a1);
  v4 = *((_BYTE *)a1 + 160);
  if ( !v4 )
  {
    v4 = 3;
    *((_BYTE *)a1 + 160) = 3;
    *((_WORD *)a1 + 81) = 16394;
    a1[21] = 0LL;
  }
  v5 = ((unsigned __int8)(v4 - 2) <= 1u || (*((_DWORD *)a1 + 5) & 0x1000) != 0 && v4 != 4) && (a1[8] & 0x800) != 0;
  v6 = v5;
  v7 = v5 | 2;
  v8 = *((_DWORD *)a1 + 5) & 0x200;
  if ( !v8 )
    v7 = v6;
  v21 = 0LL;
  v22 = 0;
  v27 = &v23;
  v29 = &v26;
  v23 = -2143256512;
  v24 = 0;
  v28 = &v25;
  if ( v8 )
    LOBYTE(v6) = 1;
  v9 = v7 | 4;
  if ( !(_BYTE)v6 )
    v9 = v7;
  v10 = sub_1801480C8(a1, &v21, v9);
  memset(v20, 0, 0x78uLL);
  v11 = *((unsigned int *)a1 + 45);
  if ( (_DWORD)v11 )
    LODWORD(v20[0]) = *((_DWORD *)a1 + 45);
  else
    LODWORD(v20[0]) = *((_DWORD *)a1 + 4);
  v20[1] = a1[3];
  LODWORD(v20[2]) = *((_DWORD *)a1 + 5);
  *(_OWORD *)((char *)&v20[2] + 4) = *((_OWORD *)a1 + 9);
  HIDWORD(v20[4]) = *((_DWORD *)a1 + 16) | 0x200000;
  LOBYTE(v20[5]) = *((_BYTE *)a1 + 160);
  WORD1(v20[5]) = *((_WORD *)a1 + 81);
  v20[6] = a1[21];
  v20[7] = a2;
  v20[9] = v10;
  HIDWORD(v20[13]) = *((_DWORD *)a1 + 44);
  if ( (_DWORD)v11 )
    LODWORD(v20[14]) = *((_DWORD *)a1 + 4);
  else
    LODWORD(v20[14]) = 0;
  v12 = 0;
  v13 = 0LL;
  v14 = a1[9];
  v15 = v14 + 160LL * a1[11];
  if ( v14 != v15 )
  {
    do
    {
      v11 = v12;
      v16 = *(_DWORD *)(v14 + 4);
      if ( v12 != v16 )
        v13 = v14;
      v14 += 160LL;
      v12 = v16;
      if ( (_DWORD)v11 == v16 )
        v12 = v11;
    }
    while ( v14 != v15 );
    if ( v13 )
    {
      LODWORD(v20[10]) = *(_DWORD *)(v13 + 4);
      v20[11] = *(_QWORD *)(v13 + 48);
      LOWORD(v20[12]) = *(_WORD *)(v13 + 56);
    }
  }
  TestReport = (FARPROC)qword_180702728;
  if ( qword_180702728
    || (v18 = (HMODULE)sub_180148A88(v11, v13),
        TestReport = GetProcAddress(v18, "TestReport"),
        (qword_180702728 = (__int64)TestReport) != 0) )
  {
    ((void (__fastcall *)(_QWORD *, __int64))TestReport)(v20, v13);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a1 + 24LL))(*a1, v20);
  return sub_180200208(&v21);
}
