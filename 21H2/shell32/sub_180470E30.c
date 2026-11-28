/*
 * XREFs of sub_180470E30 @ 0x180470E30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804729A0 @ 0x1804729A0 (sub_1804729A0.c)
 *     sub_180472AAC @ 0x180472AAC (sub_180472AAC.c)
 *     sub_180472B38 @ 0x180472B38 (sub_180472B38.c)
 *     sub_180472BDC @ 0x180472BDC (sub_180472BDC.c)
 *     sub_180473638 @ 0x180473638 (sub_180473638.c)
 *     sub_180473778 @ 0x180473778 (sub_180473778.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180470E30(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, _DWORD *a6, __int64 a7)
{
  int v8; // eax
  HWND v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rcx
  OLECHAR *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v16; // [rsp+48h] [rbp-29h] BYREF
  __int16 v17; // [rsp+50h] [rbp-21h] BYREF
  __int128 v18; // [rsp+52h] [rbp-1Fh]
  int v19; // [rsp+62h] [rbp-Fh]
  __int16 v20; // [rsp+66h] [rbp-Bh]
  __int128 v21; // [rsp+68h] [rbp-9h] BYREF
  __int64 v22; // [rsp+78h] [rbp+7h]

  if ( a7 )
  {
    *(_OWORD *)a7 = 0LL;
    *(_QWORD *)(a7 + 16) = 0LL;
  }
  switch ( a2 )
  {
    case -2147418112:
      v14 = 0LL;
      goto LABEL_34;
    case -2147418111:
      v14 = 1LL;
LABEL_34:
      sub_180472B38(a1 - 8, v14);
      return 0LL;
    case -602:
      sub_180472BDC(a1 - 8, a7);
      return 0LL;
    case -601:
      v13 = 1LL;
      goto LABEL_30;
    case -600:
      v13 = 0LL;
LABEL_30:
      sub_1804729A0(a1 - 8, v13, a7);
      return 0LL;
    case 250:
      if ( *(_DWORD *)(a1 + 1856) || a6[4] != 7 )
        return 0LL;
      v10 = *(_QWORD *)a6;
      if ( *(_WORD *)(*(_QWORD *)a6 + 144LL) == 9
        && (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(v10 + 152))(
             *(_QWORD *)(v10 + 152),
             &stru_180623B20,
             &v16) >= 0 )
      {
        if ( *(_WORD *)(v10 + 120) == 16396 )
        {
          v11 = *(_QWORD *)(v10 + 128);
          if ( *(_WORD *)v11 == 8 )
          {
            v12 = SysAllocString(*(const OLECHAR **)(v11 + 8));
            if ( v12 )
            {
              v21 = 0LL;
              v22 = 0LL;
              v17 = 3;
              v18 = 0LL;
              v19 = 0;
              v20 = 0;
              WORD3(v18) = 1;
              (*(void (__fastcall **)(__int64, OLECHAR *, __int16 *, __int128 *, __int128 *, __int128 *))(*(_QWORD *)v16 + 88LL))(
                v16,
                v12,
                &v17,
                &v21,
                &v21,
                &v21);
            }
            SysFreeString(v12);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      if ( *(_WORD *)v10 == 16395 )
        **(_WORD **)(v10 + 8) = -1;
LABEL_15:
      *(_DWORD *)(a1 + 1856) = 0;
      return 0LL;
    case 259:
      sub_180473638(a1 - 8, 0LL);
      v8 = sub_180472AAC(a1 - 8);
      v9 = *(HWND *)(a1 + 1824);
      if ( v8 )
      {
        ShowWindow(v9, 5);
        sub_180473778(a1 - 8, 1LL);
      }
      else
      {
        ShowWindow(v9, 0);
      }
      goto LABEL_15;
    case 1023:
      *(_WORD *)a7 = 11;
      *(_WORD *)(a7 + 8) = 0;
      break;
  }
  return 0LL;
}
