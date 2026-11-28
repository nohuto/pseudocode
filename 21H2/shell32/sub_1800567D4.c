/*
 * XREFs of sub_1800567D4 @ 0x1800567D4
 * Callers:
 *     sub_180056954 @ 0x180056954 (sub_180056954.c)
 * Callees:
 *     sub_18001CB20 @ 0x18001CB20 (sub_18001CB20.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800567D4(_DWORD *a1, IShellFolder *a2, __int64 a3, _DWORD *a4)
{
  int v8; // ebx
  unsigned int v9; // esi
  void *v10; // rax
  int v11; // eax
  int v12; // r8d
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  int v16; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v17[8]; // [rsp+58h] [rbp-18h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, IShellFolder *, _QWORD, __int64, int, const IID *, __int64 *))(*(_QWORD *)a3 + 72LL))(
         a3,
         a2,
         0LL,
         3LL,
         1,
         &stru_18061AB00,
         &v15);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v16);
    if ( v8 >= 0 )
    {
      v9 = 0;
      while ( 1 )
      {
        if ( (int)v9 >= v16 || a1[26] && *a4 )
          goto LABEL_14;
        v8 = 0;
        if ( !a1[16] )
          goto LABEL_8;
        if ( a1[11] != 2 )
          break;
        v8 = -2147483638;
LABEL_13:
        ++v9;
        if ( v8 < 0 )
          goto LABEL_14;
      }
      v8 = -2147467259;
LABEL_8:
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, v9, v17);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *))(*(_QWORD *)a3 + 32LL))(a3, v17, &v14);
          if ( v8 >= 0 )
          {
            v10 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
            v11 = sub_18008A1F8(a2, v10);
            if ( sub_18001CB20(v11, a1[24], 1) )
            {
              *a4 = v12;
              if ( !a1[26] )
              {
                v8 = sub_1800FE694(a1 + 34, v14);
                if ( v8 >= 0 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
      }
      goto LABEL_13;
    }
LABEL_14:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v8;
}
