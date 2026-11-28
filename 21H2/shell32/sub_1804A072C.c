/*
 * XREFs of sub_1804A072C @ 0x1804A072C
 * Callers:
 *     sub_18049EFC0 @ 0x18049EFC0 (sub_18049EFC0.c)
 *     sub_18049FA70 @ 0x18049FA70 (sub_18049FA70.c)
 *     sub_18049FB30 @ 0x18049FB30 (sub_18049FB30.c)
 *     sub_18049FF8C @ 0x18049FF8C (sub_18049FF8C.c)
 *     sub_1804A07CC @ 0x1804A07CC (sub_1804A07CC.c)
 *     sub_1804A08AC @ 0x1804A08AC (sub_1804A08AC.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A072C(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 64);
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 152LL))(v2, 0LL);
    return sub_180034C40(v1);
  }
  return result;
}
