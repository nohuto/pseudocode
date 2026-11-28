/*
 * XREFs of sub_180534D38 @ 0x180534D38
 * Callers:
 *     sub_180534E0C @ 0x180534E0C (sub_180534E0C.c)
 *     sub_180534F74 @ 0x180534F74 (sub_180534F74.c)
 *     sub_180535058 @ 0x180535058 (sub_180535058.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180534D38(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx

  v1 = 0LL;
  *(_QWORD *)a1 = off_1805F2DF8;
  *(_QWORD *)(a1 + 8) = off_1805F2CA0;
  *(_QWORD *)(a1 + 16) = off_1805F2D08;
  *(_QWORD *)(a1 + 32) = off_1805F2BD0;
  *(_QWORD *)(a1 + 40) = off_1805F2C08;
  for ( *(_QWORD *)(a1 + 48) = off_1805F2BB0; (unsigned int)v1 < *(_DWORD *)(a1 + 56); v1 = (unsigned int)(v1 + 1) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v1 + 88) + 16LL))(*(_QWORD *)(a1 + 8 * v1 + 88));
    v3 = *(_QWORD *)(a1 + 8 * v1 + 128);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v4 = *(_QWORD *)(a1 + 8 * v1 + 168);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  std::exception::~exception((std::exception *)(a1 + 16));
}
