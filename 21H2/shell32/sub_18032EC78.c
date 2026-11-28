/*
 * XREFs of sub_18032EC78 @ 0x18032EC78
 * Callers:
 *     sub_1803324DC @ 0x1803324DC (sub_1803324DC.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18032309C @ 0x18032309C (sub_18032309C.c)
 *     sub_1805A9E18 @ 0x1805A9E18 (sub_1805A9E18.c)
 */

__int64 __fastcall sub_18032EC78(__int64 (__fastcall ***a1)(_QWORD, __int64), __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rax
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  __int64 (__fastcall ***v9)(_QWORD, __int64); // rbx
  int v10; // edi
  __int64 (__fastcall ***v12)(_QWORD, __int64); // [rsp+80h] [rbp+8h] BYREF

  v12 = a1;
  *a4 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, __int64))sub_180114470(0xB0uLL);
  v12 = v5;
  if ( v5 )
    v9 = (__int64 (__fastcall ***)(_QWORD, __int64))sub_1805A9E18(
                                                      (_DWORD)v5,
                                                      v6,
                                                      v7,
                                                      v8,
                                                      0x3FF0000000000000LL,
                                                      0x3FB999999999999ALL,
                                                      0x3FECCCCCCCCCCCCDLL,
                                                      0x3FC999999999999ALL,
                                                      0x3FF0000000000000LL);
  else
    v9 = 0LL;
  v12 = v9;
  if ( v9 )
  {
    v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64)))(*v9)[2])(v9);
    if ( v10 >= 0 )
    {
      *a4 = v9;
      return (unsigned int)v10;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  sub_18032309C(&v12);
  return (unsigned int)v10;
}
