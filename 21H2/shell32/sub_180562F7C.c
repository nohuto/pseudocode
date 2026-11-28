/*
 * XREFs of sub_180562F7C @ 0x180562F7C
 * Callers:
 *     sub_1805567F4 @ 0x1805567F4 (sub_1805567F4.c)
 *     sub_180560A10 @ 0x180560A10 (sub_180560A10.c)
 *     sub_180564050 @ 0x180564050 (sub_180564050.c)
 *     sub_1805641E0 @ 0x1805641E0 (sub_1805641E0.c)
 *     sub_180564280 @ 0x180564280 (sub_180564280.c)
 *     sub_1805643C0 @ 0x1805643C0 (sub_1805643C0.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_18056F188 @ 0x18056F188 (sub_18056F188.c)
 *     sub_180571CE0 @ 0x180571CE0 (sub_180571CE0.c)
 *     sub_180572370 @ 0x180572370 (sub_180572370.c)
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18056364C @ 0x18056364C (sub_18056364C.c)
 */

__int64 __fastcall sub_180562F7C(__int64 a1, __int64 a2, _OWORD *a3, int *a4, _QWORD *a5)
{
  _DWORD *v9; // rax
  int v10; // edi
  __int64 v11; // rbp
  _QWORD *v12; // r13
  unsigned int v15; // eax
  int v16; // eax

  if ( a5 )
    *a5 = 0LL;
  v9 = *(_DWORD **)(a1 + 280);
  if ( !v9 )
    return 2147500037LL;
  v10 = *v9 - 1;
  v11 = v10;
  if ( v10 < 0 )
    return 2147500037LL;
  while ( 1 )
  {
    v12 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 8LL) + 8 * v11);
    if ( a2 == *v12 )
      break;
    if ( !(a2 && *v12
         ? (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 216) + 56LL))(
             *(_QWORD *)(a1 + 216),
             0LL,
             a2)
         : -2147467259) )
      break;
    --v10;
    if ( --v11 < 0 )
      return 2147500037LL;
  }
  if ( a4 )
    *a4 = v10;
  if ( a3 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 416LL))(a1, (unsigned int)v10);
    v16 = sub_18056364C(a1, v15);
    if ( v16 == -1
      || (*(_DWORD *)a3 = 48, (unsigned int)SendMessageW(*(HWND *)(a1 + 240), 0x43Fu, v16, (LPARAM)a3) == -1) )
    {
      *a3 = 0LL;
      a3[1] = 0LL;
      a3[2] = 0LL;
    }
  }
  if ( a5 )
    *a5 = *v12;
  return 0LL;
}
