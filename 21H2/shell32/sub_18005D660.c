/*
 * XREFs of sub_18005D660 @ 0x18005D660
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005D7D4 @ 0x18005D7D4 (sub_18005D7D4.c)
 *     sub_180060130 @ 0x180060130 (sub_180060130.c)
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005D660(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v18; // r8
  __int64 v19; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    sub_18005D7D4(&v19);
    v8 = v19;
    if ( v19 )
    {
      *a3 = 0LL;
      if ( (unsigned int)sub_1800981D0(a2, &iid, v6, v7) )
      {
        *a3 = v8;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        v5 = 0;
        goto LABEL_9;
      }
      if ( (unsigned int)sub_1800981D0(v9, &unk_18061B848, v10, v11) )
      {
        *a3 = v8;
        v5 = 0;
        v15 = v8;
        goto LABEL_8;
      }
      if ( !(unsigned int)sub_1800981D0(v12, &unk_18061B838, v8 + 8, v13) )
      {
        if ( !(unsigned int)sub_1800981D0(v14, &stru_180634140, v15, v16) )
        {
          v5 = -2147467262;
          v15 = 0LL;
LABEL_7:
          if ( v5 < 0 )
          {
LABEL_9:
            sub_180060130(v8);
            return (unsigned int)v5;
          }
LABEL_8:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
          goto LABEL_9;
        }
        v15 = v18 + 8;
      }
      *a3 = v15;
      v5 = 0;
      goto LABEL_7;
    }
  }
  return (unsigned int)v5;
}
