/*
 * XREFs of sub_1803BA334 @ 0x1803BA334
 * Callers:
 *     sub_1803B5EC0 @ 0x1803B5EC0 (sub_1803B5EC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_1803B479C @ 0x1803B479C (sub_1803B479C.c)
 *     sub_1803B4830 @ 0x1803B4830 (sub_1803B4830.c)
 *     sub_1803B7E00 @ 0x1803B7E00 (sub_1803B7E00.c)
 *     sub_1803B8510 @ 0x1803B8510 (sub_1803B8510.c)
 *     sub_1803B88F8 @ 0x1803B88F8 (sub_1803B88F8.c)
 *     sub_1803B9B00 @ 0x1803B9B00 (sub_1803B9B00.c)
 *     sub_1803B9E34 @ 0x1803B9E34 (sub_1803B9E34.c)
 *     sub_1803BB2AC @ 0x1803BB2AC (sub_1803BB2AC.c)
 *     sub_1803BC288 @ 0x1803BC288 (sub_1803BC288.c)
 */

__int64 __fastcall sub_1803BA334(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  _QWORD *v4; // rbx
  int v7; // edi
  int v8; // eax
  __int64 v9; // r9
  int v10; // eax
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r12
  __int64 v13; // rax
  int v14; // ebx
  int v15; // eax
  int v16; // eax
  _QWORD *v17; // rcx
  unsigned __int16 v18; // dx
  _QWORD *v19; // rcx
  unsigned __int16 v20; // dx
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  IID v26; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v27[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = a4;
  v7 = sub_1803B8510(a1, a2, a3, &v26);
  if ( v7 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x3Eu, (__int64)&unk_180661490, a3);
  }
  else
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
      sub_1803BC288(*((_QWORD *)off_1806FE008 + 12), 56LL, &unk_180661490, &v26);
    v8 = sub_1803B479C((__int64)&v26, *(_WORD **)(a1 + 1104), (char *)v27);
    v7 = v8;
    if ( v8 < 0 )
    {
      v19 = off_1806FE008;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
      {
        v20 = 61;
        goto LABEL_38;
      }
    }
    else
    {
      v8 = sub_1803B88F8(a1, (__int64 *)&v26, v27, 0, &v25);
      v7 = v8;
      if ( v8 >= 0 )
      {
        if ( (int)sub_1803B4830((LPCWCH)(a1 + 1072), v27, v25, (__int64)&stru_18062A548, &v24) < 0 )
        {
          v10 = sub_1803B7E00(a1, (__int64)v27, v25, v9, &v24);
          v7 = v10;
          if ( v10 < 0 )
          {
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
              sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x3Bu, (__int64)&unk_180661490, v10);
            goto LABEL_31;
          }
        }
        v11 = v4[1];
        v12 = 0LL;
        v7 = -2147467259;
        if ( v11 )
        {
          do
          {
            if ( v12 < v4[1] )
            {
              v13 = *(_QWORD *)(*v4 + 8 * v12);
              v23 = v13;
              if ( v13 )
              {
                v14 = sub_1803B9E34(a1, (__int64)&v26, v13, v24);
                v15 = sub_1803B9B00(a1, v23, v24);
                if ( v14 >= 0 || v15 >= 0 )
                  v7 = 0;
                v4 = a4;
              }
            }
            ++v12;
          }
          while ( v12 < v11 );
          if ( v7 >= 0 )
          {
            v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, WCHAR *, _QWORD, __int64))(*(_QWORD *)v24 + 32LL))(
                    v24,
                    a1 + 558,
                    a1 + 44,
                    v27,
                    *(_QWORD *)(a1 + 1112),
                    a1 + 1072);
            v7 = v16;
            if ( v16 < 0 )
            {
              v17 = off_1806FE008;
              if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 2) == 0 )
                goto LABEL_30;
              v18 = 58;
            }
            else
            {
              v16 = sub_1803BB2AC(a1, &v26, v24, v25);
              v7 = v16;
              if ( v16 >= 0 )
                goto LABEL_30;
              v17 = off_1806FE008;
              if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 2) == 0 )
                goto LABEL_30;
              v18 = 57;
            }
            sub_1801FCE58(v17[12], v18, (__int64)&unk_180661490, v16);
          }
        }
LABEL_30:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
LABEL_31:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        return (unsigned int)v7;
      }
      v19 = off_1806FE008;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
      {
        v20 = 60;
LABEL_38:
        sub_1801FCE58(v19[12], v20, (__int64)&unk_180661490, v8);
      }
    }
  }
  return (unsigned int)v7;
}
