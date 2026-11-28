/*
 * XREFs of sub_18049E498 @ 0x18049E498
 * Callers:
 *     sub_18034A344 @ 0x18034A344 (sub_18034A344.c)
 *     sub_180455FFC @ 0x180455FFC (sub_180455FFC.c)
 *     sub_1804569DC @ 0x1804569DC (sub_1804569DC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049E7A8 @ 0x18049E7A8 (sub_18049E7A8.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18049E498(
        IStream *a1,
        __int64 a2,
        int (__fastcall ***a3)(_QWORD, IID *, __int64 *),
        ULARGE_INTEGER a4,
        __int64 a5)
{
  IStream *v7; // r15
  int v8; // r14d
  __int64 LowPart; // rcx
  char v10; // r12
  __int64 v11; // rbx
  unsigned int v12; // eax
  char *v13; // r15
  int v15; // [rsp+40h] [rbp-49h]
  unsigned int v17; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v18; // [rsp+54h] [rbp-35h] BYREF
  unsigned int pvData; // [rsp+58h] [rbp-31h] BYREF
  ULARGE_INTEGER pui; // [rsp+60h] [rbp-29h] BYREF
  char *v21; // [rsp+68h] [rbp-21h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-19h] BYREF
  __int64 v23; // [rsp+78h] [rbp-11h] BYREF
  __int64 v24; // [rsp+80h] [rbp-9h] BYREF
  __int64 v25; // [rsp+88h] [rbp-1h] BYREF

  v7 = a1;
  pui = a4;
  if ( a4.QuadPart || (v8 = IStream_Size(a1, &pui), v8 >= 0) && (a4 = pui, pui.QuadPart) )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, ULARGE_INTEGER))(*(_QWORD *)a2 + 48LL))(a2, a4);
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"CopyBufferSize",
           0x18u,
           0LL,
           &pvData,
           &pcbData)
      || (LowPart = pvData, pvData - 0x2000 > 0xFE000) )
    {
      LowPart = 0x40000LL;
      pvData = 0x40000;
    }
    if ( !pui.HighPart )
    {
      if ( pui.LowPart < (unsigned int)LowPart )
        LowPart = pui.LowPart;
      pvData = LowPart;
    }
    v21 = 0LL;
    v8 = sub_1800484CC(LowPart, 64, (unsigned int)LowPart, &v21);
    if ( v8 >= 0 )
    {
      v25 = 0LL;
      v24 = 0LL;
      v23 = 0LL;
      if ( a3 && (**a3)(a3, &stru_180629910, &v25) < 0 && (**a3)(a3, (IID *)&stru_180634A58, &v24) < 0 )
        (**a3)(a3, &stru_180634400, &v23);
      v10 = 0;
      v11 = 0LL;
      do
      {
        if ( v10 )
          break;
        v8 = ((__int64 (__fastcall *)(IStream *, char *, _QWORD, unsigned int *))v7->lpVtbl->Read)(
               v7,
               v21,
               pvData,
               &v18);
        if ( v8 < 0 )
          goto LABEL_34;
        v12 = v18;
        if ( v18 )
        {
          if ( v11 + (unsigned __int64)v18 > pui.QuadPart )
          {
            v12 = pui.LowPart - v11;
            v18 = pui.LowPart - v11;
          }
          v13 = v21;
          while ( v12 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, unsigned int *))(*(_QWORD *)a2 + 32LL))(
                   a2,
                   v13,
                   v12,
                   &v17);
            if ( v8 < 0 )
              goto LABEL_34;
            v13 += v17;
            v18 -= v17;
            v11 += v17;
            v8 = sub_18049E7A8(v24, v25, v23, v11, pui.QuadPart, a5);
            if ( v8 < 0 )
              break;
            v12 = v18;
          }
          v7 = a1;
        }
        else
        {
          v10 = 1;
        }
      }
      while ( v8 >= 0 );
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL))(a2, v11);
        if ( v8 < 0 && v15 < 0 )
          v8 = 0;
      }
LABEL_34:
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      if ( v24 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      sub_1800056F0(&v25);
    }
    sub_1800664A4(v21);
  }
  return (unsigned int)v8;
}
