/*
 * XREFs of sub_180373C30 @ 0x180373C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180298F10 @ 0x180298F10 (sub_180298F10.c)
 *     sub_180298F8C @ 0x180298F8C (sub_180298F8C.c)
 */

__int64 __fastcall sub_180373C30(unsigned __int16 *a1, _WORD *a2, __int64 a3, int *a4)
{
  __int64 v5; // rbp
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  _WORD *v11; // r8
  _BYTE v13[16]; // [rsp+30h] [rbp-48h] BYREF

  v5 = (unsigned int)a3;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064C260, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  v10 = 0;
  if ( (unsigned int)sub_180298F10((__int64)a1, a2, v5) )
    goto LABEL_8;
  if ( sub_1800ABDEC((__int64)a1) )
  {
    v11 = *(_WORD **)(*((_QWORD *)a1 + 72) + 152LL);
    if ( v11 )
    {
      if ( *v11 )
      {
        sub_180092E30(a2, v5, (__int64)v11);
LABEL_8:
        v10 = 1;
        goto LABEL_9;
      }
    }
  }
  if ( !(*(unsigned int (**)(void))(*(_QWORD *)a1 + 368LL))() )
  {
    if ( (*(unsigned int (__fastcall **)(unsigned __int16 *, _WORD *, _QWORD))(*(_QWORD *)a1 + 576LL))(
           a1,
           a2,
           (unsigned int)v5) )
    {
      if ( *a2 )
        goto LABEL_8;
    }
    else
    {
      *a2 = 0;
    }
  }
  if ( (unsigned int)sub_180298F8C(a1, a2, v5, 0) )
    goto LABEL_8;
  (*(void (__fastcall **)(unsigned __int16 *, _WORD *, _QWORD))(*(_QWORD *)a1 + 616LL))(a1, a2, (unsigned int)v5);
LABEL_9:
  *a4 = v10;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v8, &stru_18064B3A0, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
