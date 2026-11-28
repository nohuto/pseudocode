/*
 * XREFs of sub_1802232E8 @ 0x1802232E8
 * Callers:
 *     sub_18020A374 @ 0x18020A374 (sub_18020A374.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020BB50 @ 0x18020BB50 (sub_18020BB50.c)
 *     sub_18021DAB4 @ 0x18021DAB4 (sub_18021DAB4.c)
 *     sub_18021E6B8 @ 0x18021E6B8 (sub_18021E6B8.c)
 *     sub_180220B4C @ 0x180220B4C (sub_180220B4C.c)
 *     sub_180222A28 @ 0x180222A28 (sub_180222A28.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall sub_1802232E8(__int64 a1)
{
  int v2; // r15d
  HWND v3; // rcx
  int v4; // ebx
  BOOL v5; // r14d
  LRESULT result; // rax
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  int v9; // eax
  HWND v10; // rcx
  int v11; // [rsp+20h] [rbp-40h]
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  v2 = 0;
  v3 = *(HWND *)(a1 + 640);
  if ( v3 )
    SendMessageW(v3, 0xBu, 0LL, 0LL);
  v4 = sub_1800768E0(*(_QWORD *)(a1 + 1304));
  v5 = (sub_1800769C8(*(_QWORD *)(a1 + 1304)) & 1) == 0 && (unsigned int)(v4 - 3) > 1;
  result = *(_QWORD *)(a1 + 1216);
  if ( result )
  {
    if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 || v5 )
    {
      if ( (unsigned int)sub_18021DAB4(a1, (int *)&v13) )
      {
        v2 = 1;
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 680);
        LODWORD(v13) = v13 - *(_DWORD *)(a1 + 688);
        HIDWORD(v13) -= *(_DWORD *)(a1 + 692);
        (*(void (__fastcall **)(_QWORD, __int64, __int64 *, __int64, __int64 *))(**(_QWORD **)(a1 + 1216) + 112LL))(
          *(_QWORD *)(a1 + 1216),
          1LL,
          &v13,
          2LL,
          &v13);
      }
      v14 = 0LL;
      v7 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1216);
      v8 = **v7;
      sub_18001757C(&v14);
      if ( v8(v7, &unk_18061ED08, &v14) >= 0 && (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 )
      {
        v15 = *(_QWORD *)(a1 + 680);
        (*(void (__fastcall **)(_QWORD, __int64, __int64 *, __int64, __int64 *))(**(_QWORD **)(a1 + 1216) + 112LL))(
          *(_QWORD *)(a1 + 1216),
          1LL,
          &v15,
          2LL,
          &v15);
        LOBYTE(v11) = v2;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64, int))(*(_QWORD *)v14 + 32LL))(
               v14,
               &v15,
               a1 + 680,
               a1 + 688,
               v11);
        if ( v9 < 0 )
          sub_180121B74((int)retaddr, 921, (int)"shell\\shell32\\defview.cpp", v9);
      }
      else
      {
        sub_180222A28(a1, v13, SHIDWORD(v13), v2);
      }
      sub_18001757C(&v14);
      result = *(_QWORD *)(a1 + 1216);
    }
    if ( result )
    {
      if ( !v5 )
      {
        result = sub_18020BB50(a1 + 32, &v14);
        if ( (int)result >= 0 )
        {
          result = sub_18021E6B8(a1, &hMem, &v15);
          if ( (_DWORD)result )
          {
            sub_180220B4C(a1, v14, (__int64)hMem, v15, 0LL);
            result = (LRESULT)LocalFree(hMem);
          }
        }
      }
    }
  }
  v10 = *(HWND *)(a1 + 640);
  if ( v10 )
    return SendMessageW(v10, 0xBu, 1uLL, 0LL);
  return result;
}
