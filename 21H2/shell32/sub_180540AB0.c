/*
 * XREFs of sub_180540AB0 @ 0x180540AB0
 * Callers:
 *     sub_180540E0C @ 0x180540E0C (sub_180540E0C.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180540BB8 @ 0x180540BB8 (sub_180540BB8.c)
 */

__int64 __fastcall sub_180540AB0(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  signed int v4; // edi
  __int64 v5; // rax

  *a1 = 0LL;
  v2 = sub_180114470(0x78uLL);
  v3 = v2;
  if ( v2 )
  {
    sub_180540BB8(v2);
    *v3 = &off_1805F2FA8;
    v3[1] = off_1805F3020;
    v3[10] = off_1805F2FD8;
    v5 = SHCORE_188(sub_180541210, 0LL, 0LL, 0LL, 0LL, v3);
    v3[3] = v5;
    if ( v5 || (v4 = sub_1800B4744(), v4 >= 0) )
      v4 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v3)(v3, &iid, a1);
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
