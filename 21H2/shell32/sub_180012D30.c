/*
 * XREFs of sub_180012D30 @ 0x180012D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180012D30(__int64 a1, HDC a2, __int128 *a3, int a4)
{
  COLORREF v8; // edx
  COLORREF v9; // edi
  void *v10; // rdx
  HGDIOBJ v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // ebp
  char *v16; // [rsp+20h] [rbp-78h]
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  char v18; // [rsp+40h] [rbp-58h] BYREF

  if ( (qword_180705B40 & 0x20000) != 0 )
  {
    v16 = &v18;
    sub_180085790(a1, &unk_18064B7B0);
  }
  v8 = *(_DWORD *)(a1 + 120);
  v9 = -1;
  if ( v8 != -1879048193 )
    v9 = SetTextColor(a2, v8);
  v10 = *(void **)(a1 + 152);
  v11 = 0LL;
  if ( v10 )
    v11 = SelectObject(a2, v10);
  LODWORD(v16) = 0;
  v12 = *(_QWORD *)(a1 - 72);
  v17 = *a3;
  v14 = (*(__int64 (__fastcall **)(__int64, HDC, __int128 *, _QWORD, char *))(v12 + 80))(
          a1 - 72,
          a2,
          &v17,
          a4 & 0xFFFFFFF9,
          v16);
  if ( v11 )
    SelectObject(a2, v11);
  if ( v9 != -1879048193 )
    SetTextColor(a2, v9);
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(v13, &unk_18064BF80);
  return v14;
}
