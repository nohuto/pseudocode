/*
 * XREFs of ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800C38C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_18005DA60 @ 0x18005DA60 (sub_18005DA60.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800784F0 @ 0x1800784F0 (sub_1800784F0.c)
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_180078D50 @ 0x180078D50 (sub_180078D50.c)
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_18007AC80 @ 0x18007AC80 (sub_18007AC80.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800C3BA4 @ 0x1800C3BA4 (sub_1800C3BA4.c)
 *     sub_1800C3C94 @ 0x1800C3C94 (sub_1800C3C94.c)
 *     sub_1800C40B8 @ 0x1800C40B8 (sub_1800C40B8.c)
 *     sub_1800C46B0 @ 0x1800C46B0 (sub_1800C46B0.c)
 *     sub_1800C46E8 @ 0x1800C46E8 (sub_1800C46E8.c)
 *     sub_1800C5EE0 @ 0x1800C5EE0 (sub_1800C5EE0.c)
 *     sub_1800C60A4 @ 0x1800C60A4 (sub_1800C60A4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall _RTC_AllocaFailure(signed __int64 a1, struct _RTC_ALLOCA_NODE *a2, int a3)
{
  unsigned __int64 v3; // r13
  struct _RTC_ALLOCA_NODE *v4; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // esi
  int v9; // ebx
  void *v10; // rcx
  int *v11; // rcx
  unsigned __int64 v12; // r8
  int v13; // eax
  __int64 v14; // r8
  void *v15; // rcx
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v17)(_QWORD, void *, __int64 *); // rbx
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 *v21; // rax
  _DWORD *v22; // rbx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rdx
  const GUID *v29; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *p_lpMem; // [rsp+38h] [rbp-C8h]
  void *v32; // [rsp+40h] [rbp-C0h] BYREF
  char v33; // [rsp+48h] [rbp-B8h]
  __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  struct _RTC_ALLOCA_NODE *v35; // [rsp+58h] [rbp-A8h]
  _BYTE v36[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-88h] BYREF
  __int64 (__fastcall **v39)(); // [rsp+80h] [rbp-80h] BYREF
  _BYTE v40[24]; // [rsp+88h] [rbp-78h] BYREF
  int v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+B0h] [rbp-50h]
  void *retaddr; // [rsp+208h] [rbp+108h]

  v3 = a3;
  v4 = a2;
  v35 = a2;
  LOBYTE(a2) = 1;
  sub_1800C3BA4(&unk_1807043E8, a2, 0LL);
  LOBYTE(v6) = 2;
  LOBYTE(v7) = 1;
  sub_1800C3BA4(&unk_1807043E8, v7, v6);
  v8 = 0;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v32 = 0LL;
  v33 = 1;
  v9 = sub_1800C40B8(v4, v3, &v32);
  if ( v33 )
  {
    v10 = *p_lpMem;
    *p_lpMem = v32;
    if ( v10 )
      sub_180069DF0(v10);
  }
  if ( v9 < 0 )
  {
    sub_1800D1940(retaddr, 678LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v9);
    goto LABEL_11;
  }
  if ( (int)v3 > 0 )
  {
    v11 = (int *)((char *)lpMem + 16);
    v12 = v3;
    do
    {
      v13 = v8;
      v8 = *v11;
      if ( v13 > *v11 )
        v8 = v13;
      v11 += 5;
      --v12;
    }
    while ( v12 );
  }
  if ( !(unsigned __int8)sub_1800C3C94(a1 - 136, lpMem, (unsigned int)v3) )
  {
    LOBYTE(v14) = 1;
    sub_1800C46E8(v36, a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 136) >> 64), v14);
    v37 = 0LL;
    v16 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 776);
    v17 = **v16;
    sub_18001757C(&v37);
    v18 = v17(v16, &unk_180621178, &v37);
    if ( v18 < 0 )
    {
      v28 = 700LL;
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 1184LL))(v37, 0LL);
      if ( v18 < 0 )
      {
        v28 = 702LL;
      }
      else
      {
        v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID))(*(_QWORD *)v37 + 1152LL))(
                v37,
                (unsigned int)v3,
                lpMem);
        if ( v18 < 0 )
        {
          v28 = 703LL;
        }
        else
        {
          sub_18007AC80(a1 - 136);
          *(_DWORD *)(a1 + 660) = v8;
          *(_BYTE *)(a1 + 664) = 1;
          v19 = sub_180078D50(a1 - 136);
          if ( (int)(v19 + 0x80000000) >= 0 && v19 != -2147024875 )
          {
            v27 = v19;
            v28 = 723LL;
LABEL_34:
            sub_1800D1940(retaddr, v28, "shell\\shell32\\listviewhost.cpp", v27);
LABEL_25:
            sub_18001757C(&v37);
            sub_1800C46B0(v36);
            goto LABEL_11;
          }
          v18 = sub_1800796FC(a1 - 136);
          if ( v18 >= 0 )
          {
            sub_1800C60A4(&v39, "WorkAreaChangeActivity");
            v39 = off_1805C1068;
            sub_1800784F0((__int64)&v39);
            v21 = sub_180078634(v20, (void (*)(void))sub_180205510);
            v22 = (_DWORD *)v21[1];
            if ( *v22 > 5u && sub_180088F14(v21[1], 0x400000000000LL) )
            {
              CurrentThreadId = GetCurrentThreadId();
              v34 = 0x1000000LL;
              v29 = (const GUID *)sub_18012174C(&v39);
              sub_18003CD74(
                (__int64)v22,
                byte_180642C6C,
                (const GUID *)(v42 + 8),
                v29,
                (__int64)&v34,
                (__int64)&CurrentThreadId);
            }
            if ( !v41 )
              sub_180089370((__int64)v40);
            v23 = sub_18005DA60((char **)(a1 + 80), (__int64)v35, v3, (__int64)&v39);
            if ( v23 < 0 )
            {
              sub_1800D1940(retaddr, 733LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v23);
            }
            else
            {
              LOBYTE(v24) = 1;
              sub_1800C3BA4(&unk_1807043E8, v24, 0LL);
              LOBYTE(v25) = 1;
              LOBYTE(v26) = 1;
              sub_1800C3BA4(&unk_1807043E8, v26, v25);
            }
            sub_1800C5EE0(&v39);
            goto LABEL_25;
          }
          v28 = 728LL;
        }
      }
    }
    v27 = (unsigned int)v18;
    goto LABEL_34;
  }
LABEL_11:
  v15 = lpMem;
  lpMem = 0LL;
  if ( v15 )
    sub_180069DF0(v15);
}
