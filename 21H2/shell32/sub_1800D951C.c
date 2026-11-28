/*
 * XREFs of sub_1800D951C @ 0x1800D951C
 * Callers:
 *     sub_1800D9460 @ 0x1800D9460 (sub_1800D9460.c)
 *     sub_180473DDC @ 0x180473DDC (sub_180473DDC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800D9308 @ 0x1800D9308 (sub_1800D9308.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D951C(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int128 v5; // xmm0
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 *v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  if ( a3 )
    *a3 = xmmword_1806225F0;
  if ( *(_DWORD *)(a1 + 88) )
    goto LABEL_4;
  v15[0] = 0LL;
  v7 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 80);
  v8 = **v7;
  sub_18001757C(v15);
  v9 = v8(v7, &unk_180622290, v15);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 183;
LABEL_12:
    sub_1800D1940((int)retaddr, v13, (int)"shell\\shell32\\fstree.cpp", v9);
    sub_18001757C(v15);
    return v10;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15[0] + 24LL))(v15[0], &v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 186;
    goto LABEL_12;
  }
  *(_DWORD *)(a1 + 88) = 1;
  v14 = v16;
  sub_1800D9308(a1, &v14);
  v11 = *(__int64 **)(a1 + 80);
  v12 = *v11;
  v14 = v16;
  (*(void (__fastcall **)(__int64 *, __int128 *))(v12 + 160))(v11, &v14);
  sub_18001757C(v15);
LABEL_4:
  v5 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 80) + 168LL))(
                    *(_QWORD *)(a1 + 80),
                    &v14);
  if ( a3 )
    *a3 = v5;
  return 0LL;
}
