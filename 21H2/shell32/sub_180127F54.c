/*
 * XREFs of sub_180127F54 @ 0x180127F54
 * Callers:
 *     sub_180128214 @ 0x180128214 (sub_180128214.c)
 * Callees:
 *     sub_180040440 @ 0x180040440 (sub_180040440.c)
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_1800CA974 @ 0x1800CA974 (sub_1800CA974.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 *     _Init_thread_footer @ 0x180114BF8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180114C60 (_Init_thread_header.c)
 *     sub_180127304 @ 0x180127304 (sub_180127304.c)
 *     sub_180127570 @ 0x180127570 (sub_180127570.c)
 *     sub_180127660 @ 0x180127660 (sub_180127660.c)
 *     sub_180127708 @ 0x180127708 (sub_180127708.c)
 *     sub_180127ACC @ 0x180127ACC (sub_180127ACC.c)
 *     sub_1801283EC @ 0x1801283EC (sub_1801283EC.c)
 *     sub_1801284B4 @ 0x1801284B4 (sub_1801284B4.c)
 *     sub_180129210 @ 0x180129210 (sub_180129210.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180127F54(_WORD *Src, _WORD *a2, BOOL *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx
  BOOL v9; // edi
  __int64 v10; // rdx
  __int64 result; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  RTL_SRWLOCK *v14; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v15[24]; // [rsp+28h] [rbp-C0h] BYREF
  char v16; // [rsp+40h] [rbp-A8h]
  _BYTE *v17; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v18[3]; // [rsp+50h] [rbp-98h] BYREF
  char v19; // [rsp+68h] [rbp-80h]
  char v20[32]; // [rsp+70h] [rbp-78h] BYREF
  char v21[32]; // [rsp+90h] [rbp-58h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+0h]

  *a3 = 0;
  v6 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex);
  sub_1800CA974(&stru_1807041D0, &v14);
  try
  {
    if ( dword_1807041D8 > *(_DWORD *)(v6 + 4) )
    {
      Init_thread_header(&dword_1807041D8);
      if ( dword_1807041D8 == -1 )
      {
        v12 = (_QWORD *)sub_18004052C(0x58uLL);
        *v12 = v12;
        v12[1] = v12;
        qword_1807041E8 = (__int64)v12;
        qword_1807041F8 = 0LL;
        xmmword_180704200 = 0LL;
        sub_1801284B4(&qword_1807041F8, 16LL);
        v13 = qword_1807041F8;
        memset64((void *)qword_1807041F8, (unsigned __int64)v12, 0x10uLL);
        *(_QWORD *)&xmmword_180704200 = v13 + 128;
        qword_180704210 = 7LL;
        qword_180704218 = 8LL;
        dword_1807041E0 = 1065353216;
        atexit(sub_180165140);
        Init_thread_footer(&dword_1807041D8);
      }
    }
    sub_180040440(v20, Src);
    sub_180040440(v21, a2);
    sub_180129210(v7, &v17, v20);
    if ( v17 == (_BYTE *)qword_1807041E8 )
    {
      sub_1801283EC(v18, a2);
      if ( v19 )
      {
        v17 = v15;
        v15[0] = 0;
        v16 = 0;
        sub_180127304((__int64)v15, v18);
        v16 = 1;
        v9 = sub_180127ACC((__int64)Src, v10, (__int64)v15) != 0;
      }
      else
      {
        v9 = 1;
      }
      *a3 = v9;
      *(_DWORD *)sub_180127708(v8, (__int64)v20) = v9;
      sub_180127570((__int64)v18);
    }
    else
    {
      *a3 = *((_DWORD *)v17 + 20);
    }
    sub_180127660(v20);
    sub_1800AAD7C(&v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)sub_180203128(
                           retaddr,
                           450LL,
                           "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp");
  }
  return result;
}
