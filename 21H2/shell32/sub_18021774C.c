/*
 * XREFs of sub_18021774C @ 0x18021774C
 * Callers:
 *     sub_1800D5588 @ 0x1800D5588 (sub_1800D5588.c)
 * Callees:
 *     sub_1800CF564 @ 0x1800CF564 (sub_1800CF564.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180219ED0 @ 0x180219ED0 (sub_180219ED0.c)
 *     sub_1802404A4 @ 0x1802404A4 (sub_1802404A4.c)
 */

__int64 __fastcall sub_18021774C(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  int v5; // ecx
  char v6; // di
  int v7; // r8d
  int ppv; // [rsp+20h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v11; // [rsp+38h] [rbp-18h] BYREF

  v4 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &v11);
  if ( v4 >= 0 )
  {
    v6 = sub_1800CF564(a1);
    if ( v6 < 0 )
    {
      if ( (unsigned int)sub_1802404A4() )
        goto LABEL_10;
      v7 = 528384;
    }
    else
    {
      v7 = 0x80000;
    }
    v4 = sub_180219ED0(v5, (_DWORD)v11, v7, 1, ppv, (__int64)&v10);
    if ( v4 < 0 )
    {
LABEL_16:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
      return (unsigned int)v4;
    }
    v4 = sub_1800FE694(a2, v10);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_10:
    if ( v4 >= 0 && (v6 & 0x60) != 0x60 )
    {
      v4 = sub_180219ED0(v5, (_DWORD)v11, 0x20000000, (v6 & 0x20) == 0, ppv, (__int64)&v10);
      if ( v4 >= 0 )
      {
        v4 = sub_1800FE694(a2, v10);
        if ( v4 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    goto LABEL_16;
  }
  return (unsigned int)v4;
}
