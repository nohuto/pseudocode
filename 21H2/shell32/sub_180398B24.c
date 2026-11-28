/*
 * XREFs of sub_180398B24 @ 0x180398B24
 * Callers:
 *     sub_1803218D0 @ 0x1803218D0 (sub_1803218D0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038D148 @ 0x18038D148 (sub_18038D148.c)
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 *     sub_1805316D4 @ 0x1805316D4 (sub_1805316D4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180398B24(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           a3,
           &unk_180677410,
           &stru_180620D60,
           &v7);
    v4 = v7;
  }
  else
  {
    v5 = -2147024809;
  }
  if ( v5 >= 0 )
  {
    v5 = sub_1805316D4(v4, *(_QWORD *)(a1 + 1288) + 640LL);
    if ( v5 >= 0 )
    {
      v5 = sub_18038D148(a1);
      if ( v5 >= 0 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 1288) + 656LL) )
          sub_18039AA38(a1);
        else
          sub_1803A6CAC(a1);
      }
    }
  }
  sub_1800056F0(&v7);
  return (unsigned int)v5;
}
