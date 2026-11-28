/*
 * XREFs of sub_1804A6660 @ 0x1804A6660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A532C @ 0x1804A532C (sub_1804A532C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A6660(_DWORD *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rbx

  v2 = sub_180114470(0x60uLL);
  v3 = 0LL;
  if ( v2 )
    v3 = sub_1804A532C((__int64)v2);
  a1[6] = v3 == 0 ? 0x8007000E : 0;
  if ( v3 )
  {
    a1[6] = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
              v3,
              *(_QWORD *)a1,
              *((_QWORD *)a1 + 1),
              *((_QWORD *)a1 + 2));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
