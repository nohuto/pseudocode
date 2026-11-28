/*
 * XREFs of sub_18001A090 @ 0x18001A090
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A178 @ 0x18001A178 (sub_18001A178.c)
 *     sub_18001B410 @ 0x18001B410 (sub_18001B410.c)
 *     sub_18001CC00 @ 0x18001CC00 (sub_18001CC00.c)
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001A090(__int64 a1, __int64 a2, __int64 *a3)
{
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9

  *a3 = 0LL;
  InitOnceExecuteOnce(&stru_180703388, (PINIT_ONCE_FN)sub_180008B90, 0LL, 0LL);
  v5 = -2147024882;
  v6 = sub_180114470(48LL, &unk_180704D38);
  if ( v6 )
  {
    v7 = sub_18001A178(v6);
    if ( v7 )
    {
      *a3 = 0LL;
      if ( (unsigned int)sub_1800981D0(a2, &iid, v8, v9) )
      {
        *a3 = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v5 = 0;
      }
      else
      {
        if ( (unsigned int)sub_1800981D0(v10, &stru_18061F1D8, v11, v12) )
        {
          *a3 = v7;
          v5 = 0;
        }
        else
        {
          v5 = sub_18001B410(v7 + 8, a2, a3);
          if ( v5 < 0 )
            goto LABEL_7;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a3 + 8LL))(*a3);
      }
LABEL_7:
      sub_18001CC00(v7);
    }
  }
  return (unsigned int)v5;
}
