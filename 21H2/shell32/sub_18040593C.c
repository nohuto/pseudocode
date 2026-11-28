/*
 * XREFs of sub_18040593C @ 0x18040593C
 * Callers:
 *     sub_180406578 @ 0x180406578 (sub_180406578.c)
 *     sub_180406AA4 @ 0x180406AA4 (sub_180406AA4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180408804 @ 0x180408804 (sub_180408804.c)
 *     sub_180408878 @ 0x180408878 (sub_180408878.c)
 */

__int64 __fastcall sub_18040593C(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  _QWORD *v8; // rcx
  int v10; // [rsp+40h] [rbp-38h] BYREF

  *a2 = 0;
  *a3 = 0;
  v4 = *(_QWORD *)(a1 + 176);
  v5 = 0;
  if ( !v4 )
    goto LABEL_9;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *, int *, _DWORD *))(*(_QWORD *)v4 + 32LL))(
         v4,
         0LL,
         0LL,
         a2,
         &v10,
         a3);
  if ( v5 != -2147483638 && (v10 == 1 || *a2 && (*(_BYTE *)(a1 + 312) & 1) == 0) )
    goto LABEL_9;
  *a2 = 0;
  v5 = -2147483638;
  *a3 = 0;
  v8 = off_1806FE008;
  if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 )
    return v5;
  if ( (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    sub_180408804(*((_QWORD *)off_1806FE008 + 2), 25LL, a3, a1, -2147483638);
LABEL_9:
    v8 = off_1806FE008;
  }
  if ( v8 != &off_1806FE008 && (*((_BYTE *)v8 + 28) & 0x40) != 0 )
    sub_180408878(v8[2], a2, a3, a1, *a2, v5);
  return v5;
}
