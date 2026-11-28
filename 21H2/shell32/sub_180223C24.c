/*
 * XREFs of sub_180223C24 @ 0x180223C24
 * Callers:
 *     sub_180214830 @ 0x180214830 (sub_180214830.c)
 *     sub_180214E10 @ 0x180214E10 (sub_180214E10.c)
 * Callees:
 *     sub_18004B9D0 @ 0x18004B9D0 (sub_18004B9D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180214320 @ 0x180214320 (sub_180214320.c)
 *     sub_180214F80 @ 0x180214F80 (sub_180214F80.c)
 */

__int64 __fastcall sub_180223C24(__int64 a1, __int64 a2, __int64 a3, WCHAR *a4)
{
  __int64 v8; // rcx
  _WORD *v9; // rdx
  __int16 v10; // ax
  _WORD *v11; // rax
  int v12; // ebx
  _BYTE v14[8]; // [rsp+30h] [rbp-128h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-120h] BYREF
  _DWORD v16[48]; // [rsp+50h] [rbp-108h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _BYTE *))(**(_QWORD **)(a1 + 1304) + 216LL))(
         *(_QWORD *)(a1 + 1304),
         0LL,
         a3,
         v14) >= 0 )
    goto LABEL_9;
  memset(&v16[2], 0, 0xB0uLL);
  v16[0] = 184;
  v16[1] = 8;
  v8 = 80LL;
  v9 = &v16[6];
  do
  {
    if ( v8 == -2147483566 )
      break;
    v10 = *(_WORD *)((char *)v9 + (char *)L"TileView Columns" - (char *)&v16[6]);
    if ( !v10 )
      break;
    *v9++ = v10;
    --v8;
  }
  while ( v8 );
  v11 = v9 - 1;
  if ( v8 )
    v11 = v9;
  *v11 = 0;
  v12 = sub_180214320(a1 + 16, a3, v16);
  if ( v12 >= 0 )
  {
LABEL_9:
    v12 = sub_18004B9D0(a4, 8u, &pvar);
    if ( v12 >= 0 )
    {
      v12 = sub_180214F80(a1 + 8, a2, a3, (__int64)&pvar);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)v12;
}
