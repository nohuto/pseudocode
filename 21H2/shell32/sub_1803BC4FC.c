/*
 * XREFs of sub_1803BC4FC @ 0x1803BC4FC
 * Callers:
 *     sub_1803BCE74 @ 0x1803BCE74 (sub_1803BCE74.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803BD4FC @ 0x1803BD4FC (sub_1803BD4FC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803BC4FC(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, const IID *, __int64 *); // rbx
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int128 *, LPVOID *); // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v13 = 0LL;
  v2 = **(__int64 (__fastcall *****)(_QWORD, const IID *, __int64 *))a1;
  v3 = **v2;
  sub_18001757C(&v13);
  v4 = v3(v2, &stru_18061F1E8, &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    pv = 0LL;
    v6 = v13;
    v7 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)v13 + 136LL);
    sub_1800AF488(&pv, 0LL);
    v5 = v7(v6, &xmmword_180637808, &pv);
    if ( v5 >= 0 )
    {
      **(_DWORD **)(a1 + 8) = 1;
      v5 = PROPSYS_445(pv, L"DesktopPreviewHandler", *(_QWORD *)(a1 + 16), **(_QWORD **)(a1 + 24), 0LL);
      if ( v5 >= 0 )
      {
        LOBYTE(v8) = 1;
        sub_1803BD4FC(&unk_180704380, v8, 0LL);
        LOBYTE(v9) = 1;
        LOBYTE(v10) = 1;
        sub_1803BD4FC(&unk_180704380, v10, v9);
        **(_DWORD **)(a1 + 8) = 2;
        **(_BYTE **)(a1 + 32) = 1;
        v5 = 0;
      }
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    sub_1800D1940((int)retaddr, 64, (int)"shell\\shell32\\richpreviewutil.cpp", v4);
  }
  sub_18001757C(&v13);
  return (unsigned int)v5;
}
