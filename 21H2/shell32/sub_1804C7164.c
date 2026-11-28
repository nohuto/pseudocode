/*
 * XREFs of sub_1804C7164 @ 0x1804C7164
 * Callers:
 *     sub_1804C7570 @ 0x1804C7570 (sub_1804C7570.c)
 * Callees:
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 */

__int64 __fastcall sub_1804C7164(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064C190, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = (_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v5 = sub_180055CD8((__int64 *)(a1 + 40), &stru_180620D60, (LPVOID *)(a1 + 32), 1);
    if ( !v5 )
    {
      v5 = sub_1804C58D4(a1);
      if ( (**(int (__fastcall ***)(_QWORD, void *, _QWORD *))*v4)(*v4, &unk_180623D48, v9) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9[0] + 56LL))(
          v9[0],
          v5,
          0LL,
          *(unsigned int *)(a1 + 48));
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
      *v4 = 0LL;
    }
  }
  else
  {
    v5 = -2147467259;
  }
  sub_18005EE90(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_18064ABA0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return v5;
}
