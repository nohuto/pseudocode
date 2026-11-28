/*
 * XREFs of McTemplateK0pqqqqqqqsssz_EtwWriteTransfer @ 0x1C000C9C4
 * Callers:
 *     Etw_UcxControllerRundown @ 0x1C00053B8 (Etw_UcxControllerRundown.c)
 *     Etw_UcxControllerCreate @ 0x1C002118C (Etw_UcxControllerCreate.c)
 *     Etw_UcxControllerDelete @ 0x1C0021308 (Etw_UcxControllerDelete.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0003360 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqqqqqqsssz_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  const char *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  const char *v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  const char *v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  const wchar_t *v14; // rax
  int v15; // edx
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+30h] [rbp-D0h] BYREF
  va_list v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+48h] [rbp-B8h]
  va_list v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  va_list v22; // [rsp+60h] [rbp-A0h]
  __int64 v23; // [rsp+68h] [rbp-98h]
  va_list v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  va_list v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  va_list v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  va_list v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  va_list v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  const char *v34; // [rsp+C0h] [rbp-40h]
  int v35; // [rsp+C8h] [rbp-38h]
  int v36; // [rsp+CCh] [rbp-34h]
  const char *v37; // [rsp+D0h] [rbp-30h]
  int v38; // [rsp+D8h] [rbp-28h]
  int v39; // [rsp+DCh] [rbp-24h]
  const char *v40; // [rsp+E0h] [rbp-20h]
  int v41; // [rsp+E8h] [rbp-18h]
  int v42; // [rsp+ECh] [rbp-14h]
  const wchar_t *v43; // [rsp+F0h] [rbp-10h]
  int v44; // [rsp+F8h] [rbp-8h]
  int v45; // [rsp+FCh] [rbp-4h]
  __int64 v46; // [rsp+138h] [rbp+38h] BYREF
  va_list va; // [rsp+138h] [rbp+38h]
  __int64 v48; // [rsp+140h] [rbp+40h] BYREF
  va_list va1; // [rsp+140h] [rbp+40h]
  __int64 v50; // [rsp+148h] [rbp+48h] BYREF
  va_list va2; // [rsp+148h] [rbp+48h]
  __int64 v52; // [rsp+150h] [rbp+50h] BYREF
  va_list va3; // [rsp+150h] [rbp+50h]
  __int64 v54; // [rsp+158h] [rbp+58h] BYREF
  va_list va4; // [rsp+158h] [rbp+58h]
  __int64 v56; // [rsp+160h] [rbp+60h] BYREF
  va_list va5; // [rsp+160h] [rbp+60h]
  __int64 v58; // [rsp+168h] [rbp+68h] BYREF
  va_list va6; // [rsp+168h] [rbp+68h]
  __int64 v60; // [rsp+170h] [rbp+70h] BYREF
  va_list va7; // [rsp+170h] [rbp+70h]
  const char *v62; // [rsp+178h] [rbp+78h]
  const char *v63; // [rsp+180h] [rbp+80h]
  const char *v64; // [rsp+188h] [rbp+88h]
  const wchar_t *v65; // [rsp+190h] [rbp+90h]
  va_list va8; // [rsp+198h] [rbp+98h] BYREF

  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v46 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v48 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v50 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v52 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v54 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v56 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v58 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v60 = va_arg(va8, _QWORD);
  v62 = va_arg(va8, const char *);
  v63 = va_arg(va8, const char *);
  v64 = va_arg(va8, const char *);
  v65 = va_arg(va8, const wchar_t *);
  v19 = 8LL;
  va_copy(v18, va);
  v21 = 4LL;
  va_copy(v20, va1);
  v4 = v62;
  va_copy(v22, va2);
  v23 = 4LL;
  va_copy(v24, va3);
  v5 = -1LL;
  v25 = 4LL;
  va_copy(v26, va4);
  va_copy(v28, va5);
  va_copy(v30, va6);
  va_copy(v32, va7);
  v27 = 4LL;
  v29 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  if ( v62 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v62[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5;
  }
  v35 = v7;
  v36 = 0;
  if ( !v62 )
    v4 = "NULL";
  v34 = v4;
  v8 = v63;
  if ( v63 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v63[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5;
  }
  v38 = v10;
  v39 = 0;
  if ( !v63 )
    v8 = "NULL";
  v37 = v8;
  v11 = v64;
  if ( v64 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v64[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v13 = 5;
  }
  v41 = v13;
  v14 = v65;
  if ( !v64 )
    v11 = "NULL";
  v42 = 0;
  v40 = v11;
  if ( v65 )
  {
    do
      ++v5;
    while ( v65[v5] );
    v15 = 2 * v5 + 2;
  }
  else
  {
    v15 = 10;
  }
  v44 = v15;
  v45 = 0;
  if ( !v65 )
    v14 = L"NULL";
  v43 = v14;
  return McGenEventWrite_EtwWriteTransfer((__int64)L"NULL", a2, a3, 0xDu, &v17);
}
