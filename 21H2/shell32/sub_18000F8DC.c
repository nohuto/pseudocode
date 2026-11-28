/*
 * XREFs of sub_18000F8DC @ 0x18000F8DC
 * Callers:
 *     sub_18000F8A0 @ 0x18000F8A0 (sub_18000F8A0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000F8DC(__int64 a1)
{
  unsigned int v2; // ebp
  LPVOID **v3; // rsi
  LPVOID *v4; // rdi
  __int64 v5; // rcx

  *(_QWORD *)a1 = &off_1805AECF8;
  *(_QWORD *)(a1 + 16) = off_1805AECB8;
  *(_QWORD *)(a1 + 24) = off_1805AEC98;
  *(_QWORD *)(a1 + 32) = off_1805AEC70;
  *(_QWORD *)(a1 + 40) = off_1805AEC30;
  *(_QWORD *)(a1 + 48) = off_1805AEC10;
  v2 = 0;
  v3 = (LPVOID **)(a1 + 112);
  do
  {
    v4 = *v3;
    if ( *v3 )
    {
      CoTaskMemFree(v4[2]);
      DeleteObject(v4[3]);
      LocalFree(v4);
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 0x2E );
  sub_1800CF950(*(unsigned int *)(a1 + 60));
  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18(a1 + 8);
}
