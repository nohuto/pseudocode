/*
 * XREFs of sub_1804D0190 @ 0x1804D0190
 * Callers:
 *     sub_1804CFB94 @ 0x1804CFB94 (sub_1804CFB94.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804CFADC @ 0x1804CFADC (sub_1804CFADC.c)
 *     sub_1804D0554 @ 0x1804D0554 (sub_1804D0554.c)
 *     sub_1804D06C4 @ 0x1804D06C4 (sub_1804D06C4.c)
 */

__int64 __fastcall sub_1804D0190(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // r14d
  _QWORD *v6; // rsi
  void *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 112))(*(_QWORD *)(a1 + 112), &unk_180634230, &v10) < 0
    || (v4 = sub_1804D0554(a1, a2, v10), (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10), !v4) )
  {
    if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 112))(
           *(_QWORD *)(a1 + 112),
           &stru_18061E718,
           &v9) < 0 )
      goto LABEL_7;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, a2, 0LL) >= 0 )
      v4 = 1;
    (*(void (**)(void))(*(_QWORD *)v9 + 16LL))();
    if ( !v4 )
    {
LABEL_7:
      if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 112))(*(_QWORD *)(a1 + 112), &unk_180638A20, &v9) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147844096LL, &pv) < 0 )
        {
          if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 0LL,
                 &unk_18066A828,
                 &unk_180635B50,
                 &v12) >= 0 )
          {
            v6 = (_QWORD *)(a1 + 120);
            v7 = *(void **)(a1 + 120);
            if ( v7 )
            {
              CoTaskMemFree(v7);
              *v6 = 0LL;
            }
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v12 + 24LL))(v12, 0LL, 4LL) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, *v6, 0LL) < 0 )
              {
                v5 = 1;
                sub_1804CFADC(a1);
              }
              else
              {
                v4 = 1;
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        else
        {
          if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, pv, 0LL) < 0 )
            v5 = 1;
          else
            v4 = 1;
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      if ( !v4 )
        sub_1804D06C4(a1, (unsigned int)(v5 - 2147217663));
    }
  }
  return v4 == 0 ? 0x80004002 : 0;
}
