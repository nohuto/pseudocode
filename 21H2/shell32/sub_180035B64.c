/*
 * XREFs of sub_180035B64 @ 0x180035B64
 * Callers:
 *     sub_180037FA4 @ 0x180037FA4 (sub_180037FA4.c)
 *     sub_18016199E @ 0x18016199E (sub_18016199E.c)
 *     sub_180502AB0 @ 0x180502AB0 (sub_180502AB0.c)
 * Callees:
 *     sub_180035C80 @ 0x180035C80 (sub_180035C80.c)
 *     sub_180037E90 @ 0x180037E90 (sub_180037E90.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_180035B64(__int64 a1)
{
  HGDIOBJ *v2; // rdi
  HGDIOBJ *v3; // rsi
  __int64 v4; // rbp
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rcx
  void *v6; // rcx
  _QWORD *v7; // rdi
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rcx
  int result; // eax

  v2 = (HGDIOBJ *)(a1 + 216);
  v3 = (HGDIOBJ *)(a1 + 88);
  v4 = 16LL;
  do
  {
    if ( *v3 )
      result = DeleteObject(*v3);
    if ( *v2 )
      result = DeleteObject(*v2);
    ++v3;
    v2 += 2;
    --v4;
  }
  while ( v4 );
  v5 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 8);
  if ( v5 )
    result = (**v5)(v5, 1LL);
  v6 = *(void **)(a1 + 64);
  if ( v6 )
    result = sub_180037E90(v6);
  if ( *(_QWORD *)a1 )
    result = sub_18011498C(*(LPVOID *)a1);
  v7 = *(_QWORD **)(a1 + 80);
  if ( v7 )
  {
    DeleteCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 80));
    v8 = (void *)v7[9];
    if ( v8 )
      DeleteObject(v8);
    result = sub_18011498C(v7);
  }
  v9 = *(void **)(a1 + 16);
  if ( v9 )
    result = sub_180035C80(v9);
  v10 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( v10 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return result;
}
