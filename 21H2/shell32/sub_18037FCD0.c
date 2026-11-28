/*
 * XREFs of sub_18037FCD0 @ 0x18037FCD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010A35C @ 0x18010A35C (sub_18010A35C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18037FCD0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x70uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_18010A35C((__int64)v6);
    v7[2] = off_1805E21B0;
    *v7 = off_1805D5600;
    v7[3] = off_1805D5630;
    v7[4] = off_1805D55D8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
