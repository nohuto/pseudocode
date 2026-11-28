/*
 * XREFs of sub_1802C5438 @ 0x1802C5438
 * Callers:
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C376C @ 0x1802C376C (sub_1802C376C.c)
 *     sub_1802C408C @ 0x1802C408C (sub_1802C408C.c)
 *     sub_1802C55F4 @ 0x1802C55F4 (sub_1802C55F4.c)
 */

__int64 __fastcall sub_1802C5438(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  LPVOID *v5; // rdi
  _DWORD *v6; // rax
  void *v7; // rcx
  int v8; // eax
  __int64 *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  int i; // esi
  int *v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  _BYTE v18[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 1;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BD70, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  if ( !*(_DWORD *)(a1 + 16) && sub_1800ABDEC(*(_QWORD *)(a1 + 48)) )
  {
    v5 = (LPVOID *)(a1 + 88);
    if ( sub_180035524((__int64 *)(a1 + 88), 8LL) && sub_180035524((__int64 *)(a1 + 96), 8LL) )
    {
      sub_1802C408C(a1, *(const WCHAR **)(a1 + 24));
      v6 = *v5;
      if ( *v5 )
        LODWORD(v6) = *v6;
      if ( (_DWORD)v6 )
      {
        for ( i = 0; ; ++i )
        {
          v14 = (int *)*v5;
          if ( *v5 )
          {
            v15 = *v14;
          }
          else
          {
            v15 = 0;
            v14 = 0LL;
          }
          if ( i >= v15 )
            break;
          v16 = sub_180049680(v14, i);
          v3 = sub_1802C55F4(a1, v16);
        }
      }
      else
      {
        v3 = sub_1802C55F4(a1, *(_QWORD *)(a1 + 24));
      }
    }
    if ( *v5 )
    {
      sub_180049370(*v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
      *v5 = 0LL;
    }
    v7 = *(void **)(a1 + 96);
    if ( v7 )
    {
      sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
      *(_QWORD *)(a1 + 96) = 0LL;
    }
  }
  v8 = sub_1802C376C(a1, *(_DWORD *)(a1 + 16), 0x40000000);
  v9 = *(__int64 **)(a1 + 56);
  v10 = *v9;
  if ( v8 )
    (*(void (__fastcall **)(__int64 *, _QWORD))(v10 + 72))(v9, *(unsigned int *)(a1 + 16));
  else
    (*(void (**)(void))(v10 + 80))();
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v11, &stru_18064A260, v12, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  return v3;
}
