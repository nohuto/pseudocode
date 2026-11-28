/*
 * XREFs of sub_1804A6870 @ 0x1804A6870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A6870(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  __int64 result; // rax

  v6 = sub_180114470(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &off_1805EE890;
    v6[2] = 1;
    *((_QWORD *)v6 + 2) = a1 - 8;
    *((_QWORD *)v6 + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 8LL))(a1 - 8);
  }
  else
  {
    v7 = 0LL;
  }
  result = v7 == 0LL ? 0x8007000E : 0;
  *a5 = v7;
  return result;
}
