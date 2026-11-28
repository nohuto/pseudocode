/*
 * XREFs of sub_1804C4CF0 @ 0x1804C4CF0
 * Callers:
 *     sub_1804C4B14 @ 0x1804C4B14 (sub_1804C4B14.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804C4C70 @ 0x1804C4C70 (sub_1804C4C70.c)
 */

void __fastcall sub_1804C4CF0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rsi
  unsigned __int16 *v8; // rbx
  void *v9; // rcx
  unsigned __int16 *v10; // rsi
  void *v11; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 )
  {
    v7 = a3;
    if ( (int)sub_1800484CC(a1, 64, a3, &hMem) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, HLOCAL, _QWORD, int *))(*(_QWORD *)a4 + 24LL))(a4, hMem, a3, &v13) >= 0
        && v13 == a3 )
      {
        v8 = (unsigned __int16 *)hMem;
        v9 = *(void **)(a1 + 8);
        v10 = (unsigned __int16 *)((char *)hMem + v7 - 3);
        if ( v9 )
        {
          sub_180049370(v9, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
          *(_QWORD *)(a1 + 8) = 0LL;
        }
        while ( v8 <= v10 )
        {
          if ( !*v8 )
            goto LABEL_13;
          if ( (int)sub_1804C4C70(a1, v8) < 0 )
            break;
          v8 = (unsigned __int16 *)((char *)v8 + *v8);
        }
        v11 = *(void **)(a1 + 8);
        if ( v11 )
        {
          sub_180049370(v11, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
          *(_QWORD *)(a1 + 8) = 0LL;
        }
      }
LABEL_13:
      LocalFree(hMem);
    }
  }
}
